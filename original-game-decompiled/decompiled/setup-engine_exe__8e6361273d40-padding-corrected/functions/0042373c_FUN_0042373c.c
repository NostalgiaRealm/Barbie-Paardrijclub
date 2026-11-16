
/* ==== FUN_0042373c @ 0042373c ==== 
 * signature: undefined4 __register FUN_0042373c(int param_1, int param_2)
 * body: 0042373c-00423761
 */

undefined4 FUN_0042373c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (param_2 != -1) {
    for (puVar2 = *(undefined4 **)(param_1 + 0x34);
        (puVar2 != (undefined4 *)0x0 && (param_2 != puVar2[1])); puVar2 = (undefined4 *)*puVar2) {
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      uVar1 = puVar2[2];
    }
  }
  return uVar1;
}


