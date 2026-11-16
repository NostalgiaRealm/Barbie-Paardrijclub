
/* ==== FUN_00410600 @ 00410600 ==== 
 * signature: undefined __fastcall FUN_00410600(void * param_1)
 * body: 00410600-0041069d
 */

void __fastcall FUN_00410600(void *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00447220(s_CarouselWalk_00801614);
  if (iVar2 == 0) {
    (**(code **)(**(int **)((int)param_1 + 0x1cc) + 0x30))(1);
    piVar1 = *(int **)((int)param_1 + 0x1c8);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    if ((*(int *)((int)param_1 + 0x204) == 0) && (*(int *)((int)param_1 + 0x1fc) == 0)) {
      if (*(int *)((int)param_1 + 0x210) != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x1c8) + 4))(0xc3a78000,0,0x42c80000);
        *(undefined4 *)((int)param_1 + 0x210) = 0;
        *(undefined4 *)((int)param_1 + 0x218) = 1;
        *(undefined4 *)((int)param_1 + 0x21c) = 1;
        *(undefined4 *)((int)param_1 + 0x214) = 1;
      }
      FUN_00447270(param_1,s_CarouselWalk_00801614);
    }
  }
  return;
}


