
/* ==== FUN_58886330 @ 58886330 ==== 
 * signature: undefined __cdecl FUN_58886330(int param_1, undefined4 param_2)
 * body: 58886330-58886367
 */

void __cdecl FUN_58886330(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_58885a40((int *)(param_1 + 0x34),*(int *)(param_1 + 0x30) * 4 + 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30) * 4) = param_2;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    }
  }
  return;
}


