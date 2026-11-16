
/* ==== FUN_500323e0 @ 500323e0 ==== 
 * signature: undefined4 __stdcall FUN_500323e0(int param_1, undefined4 param_2)
 * body: 500323e0-5003244d
 */

undefined4 FUN_500323e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0x44) = param_2;
  piVar1 = *(int **)(local_4 + 0x34);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar3 = FUN_500323e0(*piVar1,param_2);
    if (iVar3 != 0) break;
    piVar1 = (int *)piVar1[1];
  }
  return DAT_50051afc;
}


