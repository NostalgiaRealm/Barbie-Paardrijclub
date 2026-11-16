
/* ==== FUN_7000d6d0 @ 7000d6d0 ==== 
 * signature: uint __stdcall FUN_7000d6d0(undefined4 * param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000d6d0-7000d73d
 */

uint FUN_7000d6d0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_retaddr;
  
  uVar1 = (*DAT_700103b0)(param_4);
  if (uVar1 < 0x20) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = (*DAT_700103b8)(uVar1,*param_1);
        *unaff_retaddr = iVar2;
        if (iVar2 == 0) {
          (*DAT_700103b4)(uVar1);
          return 0;
        }
        param_1 = param_1 + 1;
        unaff_retaddr = unaff_retaddr + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
      return uVar1;
    }
  }
  return uVar1;
}


