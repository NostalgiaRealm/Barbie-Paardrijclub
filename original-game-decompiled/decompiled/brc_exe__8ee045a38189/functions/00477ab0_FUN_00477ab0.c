
/* ==== FUN_00477ab0 @ 00477ab0 ==== 
 * signature: undefined __fastcall FUN_00477ab0(int param_1)
 * body: 00477ab0-00477b29
 */

void __fastcall FUN_00477ab0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  puVar3 = (undefined1 *)(param_1 + 0x1004);
  local_8 = 0x20;
  do {
    iVar1 = 0;
    local_10 = 0x20;
    do {
      iVar6 = 0x20;
      iVar5 = 0;
      puVar2 = puVar3;
      do {
        iVar4 = iVar5 >> 1;
        iVar5 = iVar5 + 1;
        puVar3 = puVar2 + 1;
        iVar6 = iVar6 + -1;
        *puVar2 = *(undefined1 *)
                   (iVar4 + param_1 + 4 + ((iVar1 >> 1) + (local_c >> 1) * 0x10) * 0x10);
        puVar2 = puVar3;
      } while (iVar6 != 0);
      iVar1 = iVar1 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_c = local_c + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


