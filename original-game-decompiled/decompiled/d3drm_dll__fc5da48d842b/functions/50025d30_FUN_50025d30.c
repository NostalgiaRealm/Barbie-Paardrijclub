
/* ==== FUN_50025d30 @ 50025d30 ==== 
 * signature: undefined __cdecl FUN_50025d30(int param_1)
 * body: 50025d30-50025d68
 */

void __cdecl FUN_50025d30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_50013fd0(*(int *)(iVar2 + 8));
    FUN_50010ea0(iVar2);
    iVar2 = iVar1;
  }
  (**(code **)(PTR_DAT_5004f7f8 + 0x1c))(param_1);
  return;
}


