
/* ==== FUN_5222c480 @ 5222c480 ==== 
 * signature: undefined __cdecl FUN_5222c480(int param_1)
 * body: 5222c480-5222c52d
 */

void __cdecl FUN_5222c480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_522390e8;
  pcStack_10 = FUN_5223332c;
  *unaff_FS_OFFSET = &local_14;
  if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
    FUN_5222d980(param_1,*(undefined4 **)(param_1 + 0x70));
  }
  FUN_52221120(param_1);
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_5222c600(param_1);
  }
  piVar3 = (int *)(param_1 + 0x80);
  iVar1 = *piVar3;
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)*piVar3;
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    local_8 = 0;
    (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2]);
    local_8 = 0xffffffff;
    (*RLDDIFree)(puVar2);
    iVar1 = *piVar3;
  }
  piVar3 = (int *)(param_1 + 0x84);
  iVar1 = *piVar3;
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)*piVar3;
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    local_8 = 1;
    (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2]);
    local_8 = 0xffffffff;
    (*RLDDIFree)(puVar2);
    iVar1 = *piVar3;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0xb0));
  }
  (*RLDDIFree)(param_1);
  *unaff_FS_OFFSET = local_14;
  return;
}


