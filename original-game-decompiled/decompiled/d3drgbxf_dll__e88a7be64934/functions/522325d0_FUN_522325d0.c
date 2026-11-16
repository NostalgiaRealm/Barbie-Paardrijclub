
/* ==== FUN_522325d0 @ 522325d0 ==== 
 * signature: undefined4 __cdecl FUN_522325d0(uint param_1)
 * body: 522325d0-52232619
 */

undefined4 __cdecl FUN_522325d0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5224a3c0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5224a3d0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_52231c90();
  *piVar2 = 9;
  puVar3 = FUN_52231ca0();
  *puVar3 = 0;
  return 0xffffffff;
}


