"""Rewrite library-region (EE gcc) asm into the forms the mwcc-oriented translators already understand.

  daddu/daddiu            -> addu/addiu (gcc uses the 64-bit forms for moves and constants)
  sd/ld of saves on $sp   -> sw/lw      (frame save/restore; the translators drop those)
  beql/bnel/... + delay   -> bne/beq to a stub that runs the delay slot, then continues at the real target
"""
import re

LIKELY = {'beql': 'beq', 'bnel': 'bne', 'beqzl': 'beqz', 'bnezl': 'bnez', 'bgezl': 'bgez', 'bgtzl': 'bgtz',
          'blezl': 'blez', 'bltzl': 'bltz', 'bc1tl': 'bc1t', 'bc1fl': 'bc1f'}
INS = re.compile(r'^(\s*/\*[^*]*\*/\s+)(\w[\w.]*)(\s*)(.*?)\s*$')
FAKE = '    /* 0 00000000 00000000 */  '


def preprocess(text):
    lines = text.split('\n')
    out = []
    n = 0
    i = 0
    while i < len(lines):
        l = lines[i]
        m = INS.match(l)
        if m:
            pre, op, sp, ops = m.groups()
            if op == 'daddu':
                op = 'addu'
            elif op == 'daddiu':
                op = 'addiu'
            elif op in ('sd', 'ld') and re.search(r'\(\$sp\)', ops) and re.match(r'\$(s\d|ra|fp)\b', ops):
                op = 'sw' if op == 'sd' else 'lw'
            elif op in LIKELY and i + 1 < len(lines) and INS.match(lines[i + 1]):
                n += 1
                d = INS.match(lines[i + 1])
                dop = d.group(2)
                dops = d.group(4)
                if dop == 'daddu':
                    dop = 'addu'
                elif dop == 'daddiu':
                    dop = 'addiu'
                parts = [p.strip() for p in ops.split(',')]
                tgt = parts[-1]
                cond = ', '.join(parts[:-1] + ['.Lgl%d' % n])
                out += [FAKE + '%s %s' % (LIKELY[op], cond), FAKE + 'nop',
                        FAKE + 'b .Lgf%d' % n, FAKE + 'nop',
                        '.Lgl%d:' % n, FAKE + '%s %s' % (dop, dops),
                        FAKE + 'b %s' % tgt, FAKE + 'nop', '.Lgf%d:' % n]
                i += 2
                continue
            l = pre + op + sp + ops
        out.append(l)
        i += 1
    return '\n'.join(out)
