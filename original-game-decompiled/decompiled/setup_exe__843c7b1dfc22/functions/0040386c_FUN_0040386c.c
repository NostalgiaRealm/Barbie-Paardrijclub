
/* ==== FUN_0040386c @ 0040386c ==== 
 * signature: undefined __register FUN_0040386c(VARIANTARG * param_1, int param_2)
 * body: 0040386c-00403898
 */

void FUN_0040386c(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_004036a4(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403754(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}


