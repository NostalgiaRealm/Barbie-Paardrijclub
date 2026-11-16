
/* ==== FUN_2001dd07 @ 2001dd07 ==== 
 * signature: undefined4 __stdcall FUN_2001dd07(undefined4 param_1, uint param_2, int param_3)
 * body: 2001dd07-2001dd0f
 */

undefined4 FUN_2001dd07(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_2001da10(param_2,param_3,0);
  if (iVar1 != -1) {
    return 1;
  }
  if (*(code **)(DAT_2003e370 + 0x78) != (code *)0x0) {
    uVar2 = (**(code **)(DAT_2003e370 + 0x78))(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}


