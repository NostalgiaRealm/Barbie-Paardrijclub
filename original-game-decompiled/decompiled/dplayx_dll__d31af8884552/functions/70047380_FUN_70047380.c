
/* ==== FUN_70047380 @ 70047380 ==== 
 * signature: undefined __cdecl FUN_70047380(undefined4 * param_1, int param_2)
 * body: 70047380-70047427
 */

void __cdecl FUN_70047380(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x7c;
  param_1[1] = *(undefined4 *)(param_2 + 0x18);
  param_1[2] = *(undefined4 *)(param_2 + 0x1c);
  param_1[3] = *(undefined4 *)(param_2 + 0x20);
  param_1[4] = *(undefined4 *)(param_2 + 0x24);
  param_1[6] = *(undefined4 *)(param_2 + 0x28);
  param_1[7] = *(undefined4 *)(param_2 + 0x2c);
  param_1[8] = *(undefined4 *)(param_2 + 4);
  param_1[0x15] = *(undefined4 *)(param_2 + 0x38);
  param_1[0x1a] = *(undefined4 *)(param_2 + 0x3c);
  param_1[0x1b] = *(undefined4 *)(param_2 + 0x40);
  param_1[0x1c] = *(undefined4 *)(param_2 + 0x44);
  param_1[0x1d] = *(undefined4 *)(param_2 + 0x48);
  param_1[0x1e] = *(undefined4 *)(param_2 + 0x4c);
  if (*(LPCWSTR *)(param_2 + 0x30) != (LPCWSTR)0x0) {
    FUN_70054d60((LPSTR)(param_1 + 9),*(LPCWSTR *)(param_2 + 0x30),0x20);
  }
  if (*(LPCWSTR *)(param_2 + 0x34) != (LPCWSTR)0x0) {
    FUN_70054d60((LPSTR)(param_1 + 0x16),*(LPCWSTR *)(param_2 + 0x34),0x10);
  }
  param_1[5] = param_2 + 8;
  return;
}


