
/* ==== FUN_2bfd25e0 @ 2bfd25e0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd25e0(wint_t * param_1)
 * body: 2bfd25e0-2bfd2676
 */

undefined4 __cdecl FUN_2bfd25e0(wint_t *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte local_5;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  local_5 = 0;
  local_4 = 0;
  do {
    iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,local_5,puVar1,2);
    if ((iVar2 != 1) && (-1 < iVar2)) {
      iVar2 = FUN_2bfdb600(param_1,(wint_t *)(puVar1 + 0x22));
      if (iVar2 == 0) {
        (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,local_5);
        local_4 = 1;
      }
    }
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return local_4;
}


