
/* ==== FUN_004126ec @ 004126ec ==== 
 * signature: undefined4 __register FUN_004126ec(int param_1)
 * body: 004126ec-0041271f
 */

undefined4 FUN_004126ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  for (iVar1 = FUN_004126bc(param_1); (iVar1 != 0 && (*(int *)(iVar1 + 0x34) == 0));
      iVar1 = *(int *)(iVar1 + 0x44)) {
  }
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
  }
  return uVar2;
}


