
/* ==== FUN_5666a430 @ 5666a430 ==== 
 * signature: int __stdcall FUN_5666a430(int param_1)
 * body: 5666a430-5666a4b4
 */

int FUN_5666a430(int param_1)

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
  puStack_c = &DAT_56680558;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar3 = puVar1[1] + -1;
  puVar1[1] = iVar3;
  if (iVar3 == 0) {
    *puVar1 = 0;
    iVar2 = puVar1[2];
    while (iVar2 != 0) {
      FUN_5666a970((undefined4 *)puVar1[2]);
      iVar2 = puVar1[2];
    }
    FUN_5666d3a0((int)puVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


