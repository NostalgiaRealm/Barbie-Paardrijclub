
/* ==== FUN_58885bf0 @ 58885bf0 ==== 
 * signature: undefined4 * __stdcall FUN_58885bf0(void)
 * body: 58885bf0-58885c3c
 */

undefined4 * FUN_58885bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  FUN_588859f0((int *)&local_4,0x4c);
  if (local_4 != (undefined4 *)0x0) {
    puVar2 = local_4;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_4[3] = 1;
    local_4[7] = FUN_58886080;
    local_4[6] = FUN_58885c40;
  }
  return local_4;
}


