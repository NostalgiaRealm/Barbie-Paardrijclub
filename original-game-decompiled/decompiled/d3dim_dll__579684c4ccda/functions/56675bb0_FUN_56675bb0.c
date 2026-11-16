
/* ==== FUN_56675bb0 @ 56675bb0 ==== 
 * signature: undefined1 * __stdcall FUN_56675bb0(int * param_1, undefined4 param_2, int param_3, float * param_4, uint param_5, ushort * param_6, uint param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 56675bb0-56675d1d
 */

undefined1 *
FUN_56675bb0(int *param_1,undefined4 param_2,int param_3,float *param_4,uint param_5,ushort *param_6
            ,uint param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  undefined1 *puVar2;
  ushort *in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  
  EnterCriticalSection(DAT_56687464);
  puVar2 = (undefined1 *)
           FUN_56667020((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                        (uint *)&stack0xfffffffc);
  if (puVar2 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  iVar1 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  if (((param_3 == 1) || (param_3 == 2)) && (in_stack_0000003c * 2 < param_5)) {
    puVar2 = (undefined1 *)
             FUN_566678e0(param_1,param_10,param_3,(int)param_4,param_5,in_stack_00000038,
                          in_stack_0000003c,in_stack_00000040);
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  *(uint *)((int)param_1 + 0x9da) = in_stack_00000040;
  puVar2 = (undefined1 *)FUN_56675550((int)param_1,param_3,param_4,param_5);
  if (puVar2 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  if (*(int *)(iVar1 + 0x1e0) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return (undefined1 *)0x0;
  }
  if (param_3 != 3) {
    param_4 = (float *)param_1[0x285];
  }
  puVar2 = FUN_56675800(param_1,param_10,param_3,(int *)param_4,param_5,in_stack_00000038,
                        in_stack_0000003c,param_7,in_stack_00000040);
  LeaveCriticalSection(DAT_56687464);
  return puVar2;
}


