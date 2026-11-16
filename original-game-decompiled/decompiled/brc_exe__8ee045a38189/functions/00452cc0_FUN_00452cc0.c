
/* ==== FUN_00452cc0 @ 00452cc0 ==== 
 * signature: undefined __thiscall FUN_00452cc0(void * this, int param_1, short param_2)
 * body: 00452cc0-00452ddd
 */

void __thiscall FUN_00452cc0(void *this,int param_1,short param_2)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3)) {
    piVar1 = (int *)((int)this + -0xc4);
    *(undefined2 *)((int)this + 0x84) = 0;
    if (*(int *)((int)this + -0x7c) != 0) {
      *(undefined4 *)((int)this + -0x7c) = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    FUN_0047d580(this,param_1,param_2);
    if (*(int *)((int)this + 0x50) != 0) {
      if (param_2 != 0) {
        if (*(int *)(*(int *)((int)this + 4) + 4 + param_1 * 8) == 0) {
          *(undefined4 *)((int)this + 0x10) = 0;
        }
        else {
          *(undefined4 *)((int)this + 0x10) =
               *(undefined4 *)(**(int **)(*(int *)((int)this + 4) + param_1 * 8) + 8);
        }
        *(undefined2 *)((int)this + 0x26) = 0;
        (**(code **)(*(int *)this + 0x24))();
      }
      if (*(int **)((int)this + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x50) + 0x74))(piVar1,param_1);
      }
      if ((*(byte *)((int)this + 0x54) & 8) == 0) {
        (**(code **)(*piVar1 + 4))
                  (*(undefined4 *)((int)this + -0xc0),*(undefined4 *)((int)this + -0xbc),
                   (float)*(ushort *)(*(int *)((int)this + 0x44) + 4 + param_1 * 8));
      }
      *(ushort *)((int)this + 0x22) = *(byte *)(*(int *)((int)this + 0x44) + param_1 * 8) & 4;
      if (*(int *)((int)this + 0x10) != 0) {
        bVar2 = FUN_00452f30((int)piVar1);
        if (((short)CONCAT31(extraout_var,bVar2) != 0) &&
           (*(int **)((int)this + 0x50) != (int *)0x0)) {
          (**(code **)(**(int **)((int)this + 0x50) + 0x78))
                    (piVar1,*(undefined4 *)((int)this + 0x14));
          (**(code **)(*(int *)((int)this + 0x30) + 4))(0xfffffc18,piVar1);
        }
      }
    }
  }
  return;
}


