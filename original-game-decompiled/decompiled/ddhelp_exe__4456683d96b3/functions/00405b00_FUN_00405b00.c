
/* ==== FUN_00405b00 @ 00405b00 ==== 
 * signature: undefined4 __cdecl FUN_00405b00(uint param_1)
 * body: 00405b00-00405b49
 */

undefined4 __cdecl FUN_00405b00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_004081f4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_00408200 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_00405a40();
  *piVar2 = 9;
  puVar3 = FUN_00405a50();
  *puVar3 = 0;
  return 0xffffffff;
}


