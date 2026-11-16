
/* ==== FUN_0045715c @ 0045715c ==== 
 * signature: undefined __register FUN_0045715c(int param_1, int param_2)
 * body: 0045715c-00457192
 */

void FUN_0045715c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00402680((int *)(param_1 + 4),param_2 << 2);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < param_2) {
    FUN_0040297c((undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  *(int *)(param_1 + 0xc) = param_2;
  return;
}


