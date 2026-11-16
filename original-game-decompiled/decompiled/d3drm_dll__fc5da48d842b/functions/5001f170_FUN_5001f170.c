
/* ==== FUN_5001f170 @ 5001f170 ==== 
 * signature: undefined __cdecl FUN_5001f170(int * param_1)
 * body: 5001f170-5001f208
 */

void __cdecl FUN_5001f170(int *param_1)

{
  uint uVar1;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50013530(&local_4,*param_1,&PTR_PTR_5004fc28);
  if (uVar1 == 0) {
    FUN_5001c4c0(*param_1);
    FUN_5001ee50((uint *)param_1[1],param_1[2],param_1[3],1,param_1[4],0x5001f030,0,param_1[5],
                 param_1[6],0);
    FUN_5001c470();
    FUN_50013fd0(local_4);
  }
  FUN_50010ea0(param_1[3]);
  FUN_50010ea0((int)param_1);
  LeaveCriticalSection(DAT_50051a70);
  __endthread();
  return;
}


