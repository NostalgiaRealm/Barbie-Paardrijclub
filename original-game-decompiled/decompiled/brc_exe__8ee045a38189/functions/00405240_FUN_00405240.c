
/* ==== FUN_00405240 @ 00405240 ==== 
 * signature: undefined __fastcall FUN_00405240(int param_1)
 * body: 00405240-00405292
 */

void __fastcall FUN_00405240(int param_1)

{
  short sVar1;
  
  FUN_00401280(param_1);
  if (*(short *)(param_1 + 0x18) == 0) {
    *(undefined2 *)(param_1 + 0xa4) = 1;
  }
  else if ((*(short *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xa0) != 0)) {
    sVar1 = FUN_0041e780(*(int *)(param_1 + 0x10));
    if (sVar1 == 0) {
      *(undefined2 *)(param_1 + 0xa4) = 0;
      FUN_0041d190(*(void **)(param_1 + 0x10),*(char **)(param_1 + 0xa0));
      return;
    }
  }
  return;
}


