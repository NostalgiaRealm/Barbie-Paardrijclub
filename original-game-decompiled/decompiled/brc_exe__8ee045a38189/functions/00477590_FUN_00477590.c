
/* ==== FUN_00477590 @ 00477590 ==== 
 * signature: undefined __stdcall FUN_00477590(void)
 * body: 00477590-00477656
 */

void FUN_00477590(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint local_8;
  int local_4;
  
  iVar2 = 0;
  puVar5 = &DAT_00819358;
  local_8 = 0xf;
  do {
    iVar3 = 0;
    local_4 = 0x20;
    do {
      iVar1 = 0;
      iVar4 = iVar3;
      do {
        puVar5[iVar1] =
             ((char)(iVar4 / 0xf) + (char)(iVar4 >> 0x1f)) -
             (char)((longlong)iVar4 * 0x88888889 >> 0x3f);
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + iVar2;
      } while (iVar1 < 0x20);
      puVar5 = puVar5 + 0x20;
      iVar3 = iVar3 + local_8;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    iVar2 = iVar2 + 1;
    local_8 = local_8 - 1;
  } while (local_8 < 0x80000000);
  iVar2 = 0;
  puVar5 = &DAT_0081d360;
  local_8 = 0x1f;
  do {
    iVar3 = 0;
    local_4 = 0x20;
    do {
      iVar1 = 0;
      iVar4 = iVar3;
      do {
        puVar5[iVar1] =
             ((char)(iVar4 / 0x1f) + (char)(iVar4 >> 0x1f)) -
             (char)((longlong)iVar4 * 0x84210843 >> 0x3f);
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + iVar2;
      } while (iVar1 < 0x20);
      puVar5 = puVar5 + 0x20;
      iVar3 = iVar3 + local_8;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    iVar2 = iVar2 + 1;
    local_8 = local_8 - 1;
  } while (local_8 < 0x80000000);
  return;
}


