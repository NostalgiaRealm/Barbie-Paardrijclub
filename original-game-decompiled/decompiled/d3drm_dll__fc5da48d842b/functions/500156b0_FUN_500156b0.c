
/* ==== FUN_500156b0 @ 500156b0 ==== 
 * signature: undefined __cdecl FUN_500156b0(int param_1)
 * body: 500156b0-500156f6
 */

void __cdecl FUN_500156b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_50015770(param_1);
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x98);
    FUN_50015770(iVar2);
    iVar2 = iVar1;
  }
  (**(code **)(PTR_PTR_5004e6b8 + 0x1c))(param_1);
  return;
}


