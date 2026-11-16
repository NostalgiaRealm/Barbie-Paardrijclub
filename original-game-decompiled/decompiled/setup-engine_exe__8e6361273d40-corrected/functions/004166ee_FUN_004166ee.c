
/* ==== FUN_004166ee @ 004166ee ==== 
 * signature: undefined __register FUN_004166ee(int param_1, int param_2)
 * body: 004166ee-004166ef
 */

void FUN_004166ee(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xb0);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = puVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_0040b954(puVar1,param_2);
    return;
  }
  FUN_0040b954(*(undefined4 **)(param_1 + 0xb4),param_2 - iVar2);
  return;
}


