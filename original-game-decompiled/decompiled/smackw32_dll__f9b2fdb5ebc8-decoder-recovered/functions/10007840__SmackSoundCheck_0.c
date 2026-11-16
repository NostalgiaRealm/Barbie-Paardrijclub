
/* ==== _SmackSoundCheck@0 @ 10007840 ==== 
 * signature: undefined __stdcall _SmackSoundCheck@0(void)
 * body: 10007840-1000784f
 */

void _SmackSoundCheck_0(void)

{
                    /* 0x7840  43  _SmackSoundCheck@0 */
  if (DAT_10014298 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10007849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_10015f88)();
    return;
  }
  return;
}


