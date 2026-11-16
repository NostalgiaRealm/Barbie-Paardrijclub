
/* ==== FUN_0044f3b0 @ 0044f3b0 ==== 
 * signature: undefined __fastcall FUN_0044f3b0(int * param_1)
 * body: 0044f3b0-0044f3d5
 */

void __fastcall FUN_0044f3b0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1[10] & 1U) != 0) && ((param_1[10] & 2U) == 0)) {
    iVar1 = *param_1;
    iVar2 = (**(code **)(iVar1 + 0x24))();
    if ((iVar2 != 0) && ((*(byte *)(param_1 + 10) & 4) == 0)) {
      (**(code **)(iVar1 + 0x20))();
    }
  }
  return;
}


