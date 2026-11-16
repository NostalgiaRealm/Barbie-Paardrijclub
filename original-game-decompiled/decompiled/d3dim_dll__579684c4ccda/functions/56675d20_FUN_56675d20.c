
/* ==== FUN_56675d20 @ 56675d20 ==== 
 * signature: undefined4 __stdcall FUN_56675d20(int param_1, int param_2, int param_3)
 * body: 56675d20-56675e71
 */

undefined4 FUN_56675d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680c68;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if ((param_2 < 0x61) && (param_2 != 0)) {
    local_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760082;
    }
    else {
      iVar1 = **(int **)(param_1 + 0x54c);
      local_8 = 0xffffffff;
      if (*(int *)(param_1 + 0x996) == 0) {
        if (param_2 == 0x32) {
          (**(code **)(param_1 + 0x98a))(param_1);
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0;
        }
        else {
          if (*(short *)(*(int *)(param_1 + 0x9e8) + 6) != 0) {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
            *(undefined4 **)(param_1 + 0x9e8) = puVar3;
            *puVar3 = 0;
            puVar3[1] = 0;
            *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 8;
          }
          if (*(uint *)(param_1 + 0xa0c) < *(int *)(param_1 + 0xa08) + 8U) {
            (**(code **)(param_1 + 0x98a))(param_1);
          }
          piVar4 = (int *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
          *piVar4 = param_2;
          piVar4[1] = param_3;
          **(short **)(param_1 + 0x9e8) = **(short **)(param_1 + 0x9e8) + 1;
          *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 8;
          *(int *)(iVar1 + 0x10c + param_2 * 4) = param_3;
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0;
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x88760302;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


