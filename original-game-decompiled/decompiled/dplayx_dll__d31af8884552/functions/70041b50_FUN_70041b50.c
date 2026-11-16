
/* ==== FUN_70041b50 @ 70041b50 ==== 
 * signature: int __cdecl FUN_70041b50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 70041b50-70041ba7
 */

int __cdecl FUN_70041b50(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  SIZE_T SVar4;
  
  SVar4 = *(int *)(param_1 + 0x40) + 8;
  pvVar1 = (LPVOID)FUN_70057b90(SVar4);
  if (pvVar1 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar1);
  *puVar2 = 0x79616c70;
  puVar2[1] = 0x70018;
  iVar3 = FUN_700519e0(param_1,pvVar1,SVar4,param_3);
  FUN_70057c00(pvVar1);
  return iVar3;
}


