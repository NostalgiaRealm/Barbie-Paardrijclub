
/* ==== FUN_70031d40 @ 70031d40 ==== 
 * signature: uint __cdecl FUN_70031d40(uint param_1, int param_2)
 * body: 70031d40-70031d80
 */

uint __cdecl FUN_70031d40(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = param_1;
  if (0 < param_2) {
    do {
      if ((uVar2 & 1) == 0) {
        param_1 = param_1 & ~(1 << (((char)param_2 - (char)iVar1) - 1U & 0x1f));
      }
      else {
        param_1 = param_1 | 1 << (((char)param_2 - (char)iVar1) - 1U & 0x1f);
      }
      uVar2 = uVar2 >> 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return param_1;
}


