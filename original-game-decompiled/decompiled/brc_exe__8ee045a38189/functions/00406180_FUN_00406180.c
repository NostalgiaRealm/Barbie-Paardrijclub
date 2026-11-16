
/* ==== FUN_00406180 @ 00406180 ==== 
 * signature: undefined __fastcall FUN_00406180(int param_1)
 * body: 00406180-004062e7
 */

void __fastcall FUN_00406180(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1[0x12] != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x94);
    (**(code **)(*piVar1 + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),piVar1[3]);
    piVar1 = *(int **)(*(int *)(param_1 + 0x28) + 0xac);
    (**(code **)(*piVar1 + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),piVar1[3]);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0xac) + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xac) + 0xc));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 0xac) + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xac) + 0xc));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0xac) + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xac) + 0xc));
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               (*(int **)(param_1 + 0x1c))[3]);
    (**(code **)(**(int **)(param_1 + 0x20) + 4))
              (*(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc));
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))(1);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x30))(1);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(0);
    FUN_0040efc0(*(void **)(param_1 + 0x28),1);
    FUN_0040efc0(*(void **)(param_1 + 0x2c),1);
    FUN_0040efc0(*(void **)(param_1 + 0x30),1);
    FUN_0040efc0(*(void **)(param_1 + 0x34),1);
    *(undefined2 *)(param_1 + 0x6c) = 0;
  }
  return;
}


