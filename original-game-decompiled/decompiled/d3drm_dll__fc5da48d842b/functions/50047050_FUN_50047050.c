
/* ==== FUN_50047050 @ 50047050 ==== 
 * signature: undefined4 __cdecl FUN_50047050(uint param_1)
 * body: 50047050-50047099
 */

undefined4 __cdecl FUN_50047050(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_50052b10) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_50052b20 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_50043e60();
  *piVar2 = 9;
  puVar3 = FUN_50043e70();
  *puVar3 = 0;
  return 0xffffffff;
}


