
/* ==== FUN_5001c990 @ 5001c990 ==== 
 * signature: undefined4 __cdecl FUN_5001c990(int * param_1, int param_2)
 * body: 5001c990-5001ca1b
 */

undefined4 __cdecl FUN_5001c990(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[7];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)*param_1;
  }
  iVar2 = FUN_50017a10(param_2,*(int *)*param_1,*piVar1,((int *)*param_1)[2]);
  if (iVar2 != 0) {
    return 0;
  }
  FUN_5001ca20(param_1,param_2);
  FUN_5001ca60(param_1,param_2);
  if (param_1[6] != 0) {
    FUN_5001cae0(param_1,param_2);
  }
  iVar2 = FUN_5001cb30(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1[5] != 0) {
    FUN_5001cd20((int)param_1,param_2);
  }
  if (param_1[7] == 0) {
    FUN_500194e0(param_2);
  }
  return 1;
}


