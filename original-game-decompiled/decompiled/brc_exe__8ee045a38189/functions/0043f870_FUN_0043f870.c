
/* ==== FUN_0043f870 @ 0043f870 ==== 
 * signature: undefined __fastcall FUN_0043f870(int param_1)
 * body: 0043f870-0043f915
 */

void __fastcall FUN_0043f870(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x7a4) != 0))
     && (*(int *)(param_1 + 0x7f0) != 0)) {
    if (*(undefined4 **)(param_1 + 0x7b4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x7b4))(1);
    }
    FUN_00446d50(*(int *)(param_1 + 0x7a4));
  }
  iVar1 = FUN_00446bf0(s_picUpClose_00806390);
  if (iVar1 != 0) {
    FUN_00446c80((int *)s_picUpClose_00806390);
  }
  if (*(int *)(param_1 + 0x6bc) != 0) {
    *(undefined4 *)(param_1 + 0x6bc) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1b8);
  if (*(short *)(iVar1 + 0x374) == 0) {
    *(undefined2 *)(param_1 + 0x7ac) = 0;
  }
  if (*(short *)(iVar1 + 0x378) == 0) {
    *(undefined2 *)(param_1 + 0x7ae) = 0;
  }
  if (*(short *)(iVar1 + 0x376) == 0) {
    *(undefined2 *)(param_1 + 0x7b0) = 0;
  }
  return;
}


