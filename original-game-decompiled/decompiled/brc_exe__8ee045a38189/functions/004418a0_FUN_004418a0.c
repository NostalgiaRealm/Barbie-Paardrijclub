
/* ==== FUN_004418a0 @ 004418a0 ==== 
 * signature: undefined __fastcall FUN_004418a0(int param_1)
 * body: 004418a0-0044192a
 */

void __fastcall FUN_004418a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b8);
  *(undefined2 *)(param_1 + 0x718) = 0;
  if ((((*(int *)(param_1 + 0x7ec) == *(int *)(iVar1 + 0x3d4)) && (*(int *)(iVar1 + 0x3d0) == 1)) ||
      ((*(int *)(iVar1 + 0x31c) != 0 && (*(int *)(param_1 + 0x400) == 2)))) &&
     (((*(int *)(param_1 + 0x7ec) == 2 && (*(int *)(param_1 + 0x6b8) == 1)) &&
      (*(int *)(param_1 + 0x714) != 0)))) {
    DAT_0080a0e8 = 0;
    if (*(undefined4 **)(param_1 + 0x714) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x714))(1);
    }
    *(undefined4 *)(param_1 + 0x714) = 0;
    FUN_00446c80((int *)s_coinFrog_0080635c);
    *(undefined4 *)(param_1 + 0x710) = 0;
  }
  return;
}


