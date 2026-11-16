
/* ==== FUN_0044fea0 @ 0044fea0 ==== 
 * signature: undefined4 __fastcall FUN_0044fea0(int * param_1)
 * body: 0044fea0-0044fec2
 */

undefined4 __fastcall FUN_0044fea0(int *param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    iVar1 = (**(code **)(*param_1 + 0x24))();
    if ((iVar1 == 0) && ((*(byte *)(param_1 + 10) & 4) == 0)) {
      return 1;
    }
  }
  return 0;
}


