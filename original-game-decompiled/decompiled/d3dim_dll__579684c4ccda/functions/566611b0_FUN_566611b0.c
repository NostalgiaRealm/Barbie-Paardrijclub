
/* ==== FUN_566611b0 @ 566611b0 ==== 
 * signature: int __stdcall FUN_566611b0(undefined4 * param_1)
 * body: 566611b0-5666129d
 */

int FUN_566611b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680020;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)param_1[1];
  iVar3 = puVar1[1] + -1;
  puVar1[1] = iVar3;
  if (iVar3 == 0) {
    iVar2 = puVar1[5];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[5] + 8))((int *)puVar1[5]);
      iVar2 = puVar1[5];
    }
    iVar2 = puVar1[7];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[7] + 8))((int *)puVar1[7]);
      iVar2 = puVar1[7];
    }
    iVar2 = puVar1[3];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[3] + 8))((int *)puVar1[3]);
      iVar2 = puVar1[3];
    }
    iVar2 = puVar1[9];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[9] + 8))((int *)puVar1[9]);
      iVar2 = puVar1[9];
    }
    *param_1 = 0;
    *puVar1 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[0xb] != 0) {
        iVar2 = *(int *)(puVar1[0xb] + 0x108);
        if (iVar2 != 0) {
          FUN_5666d3a0(iVar2);
        }
        FUN_5666d3a0(puVar1[0xb]);
      }
      FUN_5666d3a0((int)puVar1);
    }
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


