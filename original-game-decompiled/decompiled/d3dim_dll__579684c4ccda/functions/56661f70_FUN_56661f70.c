
/* ==== FUN_56661f70 @ 56661f70 ==== 
 * signature: undefined4 __stdcall FUN_56661f70(int * param_1, int * param_2, int * param_3)
 * body: 56661f70-5666210e
 */

undefined4 FUN_56661f70(int *param_1,int *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_23c [23];
  int local_1e0;
  int local_1dc;
  int local_1d8 [5];
  undefined4 local_1c4 [51];
  undefined4 local_f8 [55];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566800c0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffdb8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x5c)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else if ((param_3 == (int *)0x0) || ((*param_3 != 0x1ac && (*param_3 != 0x16c)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar4 = local_23c;
    for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_1d8[0] = 0x1ac;
    piVar4 = local_23c;
    for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_2;
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
    }
    (**(code **)(*param_1 + 0xc))(param_1,FUN_56661c50,local_23c);
    LeaveCriticalSection(DAT_56687464);
    if ((local_1e0 == 0) && (local_1dc == 0)) {
      uVar1 = 0x887600ff;
    }
    else {
      iVar2 = *param_3;
      if (iVar2 == 0x1ac) {
        piVar4 = local_1d8;
        for (iVar2 = 0x6b; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_3 = *piVar4;
          piVar4 = piVar4 + 1;
          param_3 = param_3 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(char *)param_3 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          param_3 = (int *)((int)param_3 + 1);
        }
        uVar1 = 0;
      }
      else {
        piVar4 = local_1d8;
        piVar5 = param_3;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_56666090(param_3 + 5,local_1c4);
        FUN_56666090(param_3 + 0x30,local_f8);
        uVar1 = 0;
        *param_3 = iVar2;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


