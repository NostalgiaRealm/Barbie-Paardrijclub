
/* ==== FUN_56667720 @ 56667720 ==== 
 * signature: int __stdcall FUN_56667720(int * param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, ushort * param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, float * param_12, undefined4 param_13, ushort * param_14, undefined4 param_15, undefined4 param_16)
 * body: 56667720-566678d2
 */

int FUN_56667720(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                ushort *param_6,uint param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,float *param_12,undefined4 param_13,
                ushort *param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_56667020((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                       (uint *)&stack0xfffffffc);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  if (((param_3 == 1) || (param_3 == 2)) && (param_7 * 2 < param_5)) {
    iVar1 = FUN_566678e0(param_1,param_10,param_3,(int)param_12,param_5,param_14,param_7,param_16);
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  if ((*(char *)((int)param_1 + 0x28f) == 'x') && (0x400 < param_5)) {
    iVar1 = FUN_566678e0(param_1,param_10,param_3,(int)param_12,param_5,param_14,param_7,param_16);
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  iVar1 = *(int *)((int)param_1 + 0x96a);
  *(undefined4 *)((int)param_1 + 0x9da) = param_16;
  iVar2 = FUN_56666410((int)param_1,param_3,param_12,param_5);
  if (iVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x16c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  iVar1 = FUN_56667200((int)param_1,param_3,param_10,param_14,param_7);
  LeaveCriticalSection(DAT_56687464);
  return iVar1;
}


