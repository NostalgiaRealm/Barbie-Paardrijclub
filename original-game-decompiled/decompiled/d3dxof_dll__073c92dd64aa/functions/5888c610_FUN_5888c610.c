
/* ==== FUN_5888c610 @ 5888c610 ==== 
 * signature: undefined4 __cdecl FUN_5888c610(int * param_1)
 * body: 5888c610-5888c674
 */

undefined4 __cdecl FUN_5888c610(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_5888e5a0(param_1);
    FUN_58890600(param_1);
    iVar1 = FUN_58890500(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_58890490((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}


