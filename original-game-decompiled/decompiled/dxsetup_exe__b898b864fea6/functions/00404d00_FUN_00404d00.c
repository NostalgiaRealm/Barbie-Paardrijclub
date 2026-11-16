
/* ==== FUN_00404d00 @ 00404d00 ==== 
 * signature: undefined4 __cdecl FUN_00404d00(uint param_1)
 * body: 00404d00-00404d49
 */

undefined4 __cdecl FUN_00404d00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_004082d4) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_00402e00();
  *piVar2 = 9;
  puVar3 = FUN_00402e10();
  *puVar3 = 0;
  return 0xffffffff;
}


