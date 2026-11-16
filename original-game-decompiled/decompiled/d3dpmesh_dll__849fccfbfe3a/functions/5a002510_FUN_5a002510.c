
/* ==== FUN_5a002510 @ 5a002510 ==== 
 * signature: int __thiscall FUN_5a002510(void * this, int * param_1, undefined4 param_2)
 * body: 5a002510-5a0026fd
 */

int __thiscall FUN_5a002510(void *this,int *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint local_c;
  
  FUN_5a0021c0((int)this);
  pvVar1 = FUN_5a001150(*(int *)((int)this + 0x104) << 2);
  *(LPVOID *)((int)this + 200) = pvVar1;
  if (*(int *)((int)this + 200) == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    pvVar1 = FUN_5a001150(*(int *)((int)this + 0x104) << 2);
    *(LPVOID *)((int)this + 0x20) = pvVar1;
    if (*(int *)((int)this + 0x20) == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      for (local_c = 0; local_c < *(uint *)((int)this + 0x104); local_c = local_c + 1) {
        *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x4c + local_c * 0x50) =
             *(undefined4 *)((int)this + 0xcc);
        iVar2 = (**(code **)(*param_1 + 0x14))(param_1,*(int *)((int)this + 200) + local_c * 4,0);
        if (iVar2 != 0) {
          return -0x7ffbfdfb;
        }
        if ((*(int *)((int)this + 0x28) == 0) ||
           (*(int *)(*(int *)((int)this + 0x28) + local_c * 4) == -1)) {
          *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x48 + local_c * 0x50) = 0;
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x48 + local_c * 0x50) =
               *(undefined4 *)(*(int *)((int)this + 0x34) + local_c * 4);
        }
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 200) + local_c * 4) + 0xc))
                          (*(undefined4 *)(*(int *)((int)this + 200) + local_c * 4),
                           *(int *)((int)this + 0x1c) + local_c * 0x50);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 200) + local_c * 4) + 0x14))
                          (*(undefined4 *)(*(int *)((int)this + 200) + local_c * 4),param_2,
                           *(int *)((int)this + 0x20) + local_c * 4);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


