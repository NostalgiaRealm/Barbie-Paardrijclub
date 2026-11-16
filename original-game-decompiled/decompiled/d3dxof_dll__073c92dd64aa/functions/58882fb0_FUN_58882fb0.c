
/* ==== FUN_58882fb0 @ 58882fb0 ==== 
 * signature: undefined4 __cdecl FUN_58882fb0(undefined4 param_1, undefined4 param_2)
 * body: 58882fb0-58883027
 */

undefined4 __cdecl FUN_58882fb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885a40(&DAT_588970ac,(DAT_588970a8 * 3 + 3) * 4);
  if (iVar1 != 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  *(undefined4 *)(DAT_588970ac + DAT_588970a8 * 0xc) = param_2;
  *(undefined ***)(DAT_588970ac + 4 + DAT_588970a8 * 0xc) = &PTR_FUN_588972c8;
  *(undefined4 *)(DAT_588970ac + 8 + DAT_588970a8 * 0xc) = param_1;
  DAT_588970a8 = DAT_588970a8 + 1;
  return 0;
}


