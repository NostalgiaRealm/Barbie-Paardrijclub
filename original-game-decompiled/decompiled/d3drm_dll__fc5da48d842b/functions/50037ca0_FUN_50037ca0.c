
/* ==== FUN_50037ca0 @ 50037ca0 ==== 
 * signature: undefined __cdecl FUN_50037ca0(int param_1, int param_2)
 * body: 50037ca0-50037d43
 */

void __cdecl FUN_50037ca0(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x2c) + 0x3ac) != param_2) {
    *(int *)(*(int *)(param_1 + 0x2c) + 0x3ac) = param_2;
    if (param_2 != 0) {
      FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,7,1);
      FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0xe,1);
      FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x17,4);
      return;
    }
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,7,0);
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0xe,0);
    FUN_50031500(*(undefined4 **)(param_1 + 0x1be),8,0x17,8);
  }
  return;
}


