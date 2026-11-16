
/* ==== FUN_5000bd20 @ 5000bd20 ==== 
 * signature: undefined4 __stdcall FUN_5000bd20(int param_1, char * param_2)
 * body: 5000bd20-5000bd66
 */

undefined4 FUN_5000bd20(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  iVar1 = FUN_5002e790(param_2);
  uVar2 = FUN_50004110(puVar3,iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


