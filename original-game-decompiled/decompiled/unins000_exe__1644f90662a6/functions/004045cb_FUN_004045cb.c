
/* ==== FUN_004045cb @ 004045cb ==== 
 * signature: undefined * __register FUN_004045cb(undefined * param_1, undefined1 param_2)
 * body: 004045cb-0040461c
 */

undefined * FUN_004045cb(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0040e204 || (FUN_0040434a(&DAT_0040e204), iRam0040e208 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_0040266c(0x69);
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
  FUN_0040266c(iVar1);
  return param_1;
}


