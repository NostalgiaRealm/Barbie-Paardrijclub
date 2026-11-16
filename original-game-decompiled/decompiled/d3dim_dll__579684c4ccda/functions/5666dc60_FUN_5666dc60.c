
/* ==== FUN_5666dc60 @ 5666dc60 ==== 
 * signature: undefined4 __stdcall FUN_5666dc60(int param_1, undefined4 * param_2)
 * body: 5666dc60-5666dcfb
 */

undefined4 FUN_5666dc60(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807e0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar3 = (undefined4 *)(param_1 + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


