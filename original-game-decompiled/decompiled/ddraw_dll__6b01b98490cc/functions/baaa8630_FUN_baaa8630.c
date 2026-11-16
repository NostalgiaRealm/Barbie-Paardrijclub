
/* ==== FUN_baaa8630 @ baaa8630 ==== 
 * signature: undefined __cdecl FUN_baaa8630(int param_1, int param_2)
 * body: baaa8630-baaa865e
 */

void __cdecl FUN_baaa8630(int param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = FUN_baab44c0(param_1,param_2,2);
  } while (iVar1 == -0x7789fde4);
  *(uint *)(*(int *)(param_2 + 4) + 4) = *(uint *)(*(int *)(param_2 + 4) + 4) & 0xfffff9ff;
  return;
}


