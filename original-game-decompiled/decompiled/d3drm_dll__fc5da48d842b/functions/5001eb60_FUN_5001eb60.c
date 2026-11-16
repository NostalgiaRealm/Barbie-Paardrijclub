
/* ==== FUN_5001eb60 @ 5001eb60 ==== 
 * signature: int __cdecl FUN_5001eb60(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 5001eb60-5001ed94
 */

int __cdecl
FUN_5001eb60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
            ,undefined4 param_10)

{
  DWORD DVar1;
  int iVar2;
  int unaff_EBX;
  int **ppiVar3;
  undefined4 *puVar4;
  int *in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  uint in_stack_ffffff90;
  int local_34 [3];
  int *apiStack_28 [3];
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  local_34[1] = 0;
  if ((DAT_5004f36c == 0) && (DAT_5004f36c = FUN_50020c40(s_d3dxof_dll_5004f374), DAT_5004f36c == 0)
     ) {
    DVar1 = GetLastError();
    if (DVar1 == 0x485) {
      iVar2 = FUN_500134a0(0x8876031a);
      return iVar2;
    }
    iVar2 = FUN_500134a0(0x8876031b);
    return iVar2;
  }
  DAT_5004f358 = (uint)((param_5 & 0x100) != 0);
  if ((param_5 & 0x70) != 0) {
    param_5 = param_5 | 0x80;
  }
  if (DAT_5004f368 == (int *)0x0) {
    iVar2 = FUN_50020d40(&DAT_5004f368);
    if (iVar2 < 0) {
      DAT_5004f368 = (int *)0x0;
      return -0x7789fcec;
    }
    iVar2 = (**(code **)(*DAT_5004f368 + 0x48))();
    if (iVar2 < 0) {
      return -0x7789fcec;
    }
  }
  iVar2 = FUN_5001c4e0(DAT_5004f368,param_1,param_5,local_34);
  if (-1 < iVar2) {
    apiStack_28[1] = param_1;
    uStack_1c = param_5;
    piStack_4 = local_34 + 2;
    apiStack_28[0] = DAT_5004f368;
    uStack_18 = param_6;
    uStack_14 = param_7;
    uStack_10 = param_8;
    uStack_c = param_9;
    uStack_8 = param_10;
    apiStack_28[2] = (int *)param_2;
    local_34[2] = 0;
    if ((param_5 & 0x50) == 0) {
      ppiVar3 = apiStack_28;
      puVar4 = (undefined4 *)&stack0xffffff84;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *ppiVar3;
        ppiVar3 = ppiVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = FUN_5001ea50(in_stack_ffffff84);
    }
    else {
      ppiVar3 = apiStack_28;
      puVar4 = (undefined4 *)&stack0xffffff84;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *ppiVar3;
        ppiVar3 = ppiVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = FUN_5001e9a0(in_stack_ffffff84,in_stack_ffffff88,in_stack_ffffff8c,in_stack_ffffff90);
    }
    (**(code **)(*DAT_5004f368 + 0x10))();
    FUN_5001eda0(local_34);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((param_5 & 0x80) != 0) && (unaff_EBX == 0)) {
      iVar2 = FUN_500134a0(0x88760311);
      return iVar2;
    }
    return 0;
  }
  if ((param_5 & 8) == 0) {
    return -0x7789fcec;
  }
  if (iVar2 != 0x1b) {
    if (iVar2 != 0x1c) {
      return -0x7789fcec;
    }
    return -0x7789fcde;
  }
  return -0x7789fcdd;
}


