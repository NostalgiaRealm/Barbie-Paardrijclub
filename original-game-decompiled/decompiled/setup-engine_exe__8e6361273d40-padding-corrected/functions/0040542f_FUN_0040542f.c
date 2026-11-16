
/* ==== FUN_0040542f @ 0040542f ==== 
 * signature: undefined * __register FUN_0040542f(undefined * param_1, undefined1 param_2)
 * body: 0040542f-00405480
 */

undefined * FUN_0040542f(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0047e204 || (FUN_004051d6(&DAT_0047e204), iRam0047e208 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_00402730(0x69);
    return puVar2;
  }
  do {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) = param_2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      return param_1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
  } while (iVar1 == 0);
  FUN_00402730(iVar1);
  return param_1;
}


