
/* ==== FUN_004437f0 @ 004437f0 ==== 
 * signature: undefined __fastcall FUN_004437f0(void * param_1)
 * body: 004437f0-00443924
 */

void __fastcall FUN_004437f0(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  if (iVar1 == *(int *)((int)param_1 + 0x7f0)) {
    if (iVar1 == 4) {
      if (*(int *)((int)param_1 + 0x6b8) == 1) {
        FUN_00446c80((int *)s_m6_bush_00804d68);
        *(undefined4 *)((int)param_1 + 0x754) = 0;
        if (*(undefined4 **)((int)param_1 + 0x764) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)param_1 + 0x764))(1);
        }
        *(undefined4 *)((int)param_1 + 0x764) = 0;
        FUN_00446c80((int *)s_m6_rabbit_00806894);
      }
    }
    else if ((iVar1 == 6) && (*(int *)((int)param_1 + 0x6b8) == 0)) {
      if (*(undefined4 **)((int)param_1 + 0x768) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x768))(1);
      }
      *(undefined4 *)((int)param_1 + 0x768) = 0;
      iVar1 = FUN_00446bf0(s_m6_mouse_handle_0080569c);
      if (iVar1 != 0) {
        FUN_00446c80((int *)s_m6_mouse_handle_0080569c);
        FUN_0041be80(param_1,s_cursorOut_008001f8);
        *(undefined2 *)((int)param_1 + 200) = 1;
      }
      if (*(int *)((int)param_1 + 0x75c) != 0) {
        FUN_00446c80((int *)s_m6_hidden_handle_008068c0);
      }
      *(undefined4 *)((int)param_1 + 0x75c) = 0;
      if (*(undefined4 **)((int)param_1 + 0x76c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x76c))(1);
      }
      *(undefined4 *)((int)param_1 + 0x76c) = 0;
      FUN_00446c80((int *)s_m6_hot_spot_008068e0);
      FUN_00446c80((int *)s_well_squirrel_008068b0);
      if (*(undefined4 **)((int)param_1 + 0x770) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x770))(1);
        *(undefined4 *)((int)param_1 + 0x770) = 0;
        return;
      }
    }
  }
  return;
}


