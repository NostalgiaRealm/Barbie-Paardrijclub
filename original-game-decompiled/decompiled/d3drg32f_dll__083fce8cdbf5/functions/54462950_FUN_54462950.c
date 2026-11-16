
/* ==== FUN_54462950 @ 54462950 ==== 
 * signature: undefined4 __cdecl FUN_54462950(uint param_1)
 * body: 54462950-54462999
 */

undefined4 __cdecl FUN_54462950(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5446ab20) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_54460b70();
  *piVar2 = 9;
  puVar3 = FUN_54460b80();
  *puVar3 = 0;
  return 0xffffffff;
}


