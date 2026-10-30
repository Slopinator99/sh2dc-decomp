import sys,re
from pathlib import Path
root=Path(__file__).resolve().parent.parent
txt=Path(sys.argv[1]).read_text()
ids=[]
for part in re.split(r'^=== ',txt,flags=re.M)[1:]:
    head,_,body=part.partition('\n')
    name=head.strip()
    (root/'src/main'/('func_%s.c'%name)).write_text(body.rstrip('\n')+'\n')
    ids.append(name)
(root/'build/_ids.txt').write_text(' '.join(ids)+'\n')
print(len(ids),'files')
