
/* ==== FUN_00440c40 @ 00440c40 ==== 
 * signature: undefined __fastcall FUN_00440c40(void * param_1)
 * body: 00440c40-00440da3
 */

void __fastcall FUN_00440c40(void *param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  if (iVar1 == *(int *)((int)param_1 + 0x7f0)) {
    if (iVar1 == 0) {
      if (*(int *)((int)param_1 + 0x6b8) == 2) {
        if (*(int *)((int)param_1 + 0x6e8) != 0) {
          FUN_00446c80((int *)s_m1_knot_0080655c);
        }
        *(undefined4 *)((int)param_1 + 0x6e8) = 0;
        if (*(undefined4 **)((int)param_1 + 0x6f4) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)param_1 + 0x6f4))(1);
        }
        *(undefined4 *)((int)param_1 + 0x6f4) = 0;
      }
    }
    else if ((iVar1 == 5) && (*(int *)((int)param_1 + 0x6b8) == 1)) {
      if (*(int *)((int)param_1 + 0x6ec) != 0) {
        FUN_00446c80((int *)s_m1_locket_00806564);
        *(undefined4 *)((int)param_1 + 0x6ec) = 0;
        if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) == 0) {
          *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) = 0x11;
          *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4) = 7;
          FUN_0044c510(*(void **)((int)param_1 + 0x1b8),s_musicbox_00800cb4);
        }
      }
      if (*(undefined4 **)((int)param_1 + 0x6f8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x6f8))(1);
      }
      *(undefined4 *)((int)param_1 + 0x6f8) = 0;
    }
  }
  sVar2 = FUN_0041d120(param_1,0xd);
  if (sVar2 != 0) {
    sVar2 = FUN_0041d120(param_1,0xe);
    if (sVar2 != 0) {
      sVar2 = FUN_0041d120(param_1,0xf);
      if (sVar2 == 0) {
        *(undefined2 *)((int)param_1 + 0x6fe) = 0;
        *(undefined2 *)((int)param_1 + 0x708) = 0;
        *(undefined2 *)((int)param_1 + 0x70a) = 0;
      }
      *(undefined4 *)((int)param_1 + 0x70c) = 7;
      return;
    }
    *(undefined2 *)((int)param_1 + 0x702) = 0;
    *(undefined2 *)((int)param_1 + 0x700) = 0;
    *(undefined4 *)((int)param_1 + 0x70c) = 7;
    return;
  }
  *(undefined2 *)((int)param_1 + 0x704) = 0;
  *(undefined2 *)((int)param_1 + 0x702) = 0;
  *(undefined4 *)((int)param_1 + 0x70c) = 7;
  return;
}


