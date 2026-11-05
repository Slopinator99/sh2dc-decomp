/* MariaCheckSound (src/Chacter/m3_maria_sub.c, beta debug symbols, align) */
void MariaCheckSoundLower(void);
void MariaCheckSoundUpper(void);

void MariaCheckSound(void) {
    MariaCheckSoundLower();
    MariaCheckSoundUpper();
}
