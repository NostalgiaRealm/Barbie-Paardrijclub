
/* ==== FUN_00420190 @ 00420190 ==== 
 * signature: int __thiscall FUN_00420190(void * this, int param_1, int param_2)
 * body: 00420190-004201d6
 */

int __thiscall FUN_00420190(void *this,int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  psVar2 = (short *)(&DAT_00802f54 + param_1 * 0xc);
  do {
    if (*psVar2 == param_2) {
      if (*(int *)(*(int *)((int)this + param_2 * 4 + 0x1dc) + 200) != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar1 < 6);
  return -1;
}


