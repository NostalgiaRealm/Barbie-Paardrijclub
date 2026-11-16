
/* ==== FUN_00404f10 @ 00404f10 ==== 
 * signature: undefined4 __cdecl FUN_00404f10(uint param_1)
 * body: 00404f10-00404f52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404f10(uint param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < DAT_004092c4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 8), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = 0;
  return 0xffffffff;
}


