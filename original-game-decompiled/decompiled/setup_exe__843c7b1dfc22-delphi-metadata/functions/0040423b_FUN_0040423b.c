
/* ==== FUN_0040423b @ 0040423b ==== 
 * signature: undefined * __register FUN_0040423b(undefined * param_1, undefined1 param_2)
 * body: 0040423b-0040428c
 */

undefined * FUN_0040423b(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0040f204 || (FUN_00403fe2(&DAT_0040f204), iRam0040f208 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_00402674(0x69);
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
  FUN_00402674(iVar1);
  return param_1;
}


