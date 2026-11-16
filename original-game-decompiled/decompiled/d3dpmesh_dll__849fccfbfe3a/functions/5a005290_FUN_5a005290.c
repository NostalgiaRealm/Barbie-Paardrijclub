
/* ==== FUN_5a005290 @ 5a005290 ==== 
 * signature: int __stdcall FUN_5a005290(void * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 5a005290-5a00533a
 */

int FUN_5a005290(void *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_5a008c80(param_2,param_3,param_4,(undefined4 *)((int)param_1 + 0x15c),&local_8);
  if (iVar1 < 0) {
    iVar1 = -0x7789fcec;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x118) = local_8;
    *(undefined4 *)((int)param_1 + 0xd0) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar1 = FUN_5a005340(param_1);
    EnterCriticalSection(DAT_5a019618);
    *(int *)((int)param_1 + 300) = iVar1;
    (**(code **)(**(int **)((int)param_1 + 0x15c) + 8))(*(undefined4 *)((int)param_1 + 0x15c));
  }
  return iVar1;
}


