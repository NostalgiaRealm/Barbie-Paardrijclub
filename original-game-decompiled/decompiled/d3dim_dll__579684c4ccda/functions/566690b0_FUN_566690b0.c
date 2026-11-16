
/* ==== FUN_566690b0 @ 566690b0 ==== 
 * signature: undefined4 __stdcall FUN_566690b0(int param_1, int * param_2)
 * body: 566690b0-56669164
 */

undefined4 FUN_566690b0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680428;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) ||
          ((*param_2 != 0x4c && ((param_2 == (int *)0x0 || (*param_2 != 0x50)))))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar3 = *(uint *)(param_1 + 0x20);
    piVar4 = (int *)(param_1 + 0x20);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *piVar4;
      piVar4 = piVar4 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_2 = (char)*piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
      param_2 = (int *)((int)param_2 + 1);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


