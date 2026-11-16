
/* ==== FUN_00405410 @ 00405410 ==== 
 * signature: uint __fastcall FUN_00405410(int param_1)
 * body: 00405410-0040568f
 */

uint __fastcall FUN_00405410(int param_1)

{
  int *piVar1;
  uint uVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  void *this;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = *(int *)(param_1 + 0x38);
  local_c = *(int *)(param_1 + 0x3c);
  local_8 = *(int *)(param_1 + 0x18) + local_10;
  local_4 = *(int *)(param_1 + 0x1c) + local_c;
  while( true ) {
    *(undefined1 *)(param_1 + 0x79) = 0;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x1c))
                      (*(int **)(param_1 + 0x6c),0,0,*(undefined4 *)(param_1 + 0x68),&local_10,0);
    if (uVar2 == 0) {
      *(undefined1 *)(param_1 + 0x79) = 1;
      return 1;
    }
    if (uVar2 == 0x887601c2) break;
    if (uVar2 != 0x8876021c) {
LAB_004054b3:
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 100) + 0x6c))(*(int **)(param_1 + 100));
  if (((uVar2 == 0) &&
      (uVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))(*(int **)(param_1 + 0x68)),
      uVar2 == 0)) &&
     (uVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x6c))(*(int **)(param_1 + 0x6c)),
     uVar2 == 0)) {
    this = *(void **)(param_1 + 8);
    *(undefined1 *)((int)this + 0x28) = 1;
    pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
    uVar2 = 0;
    if (pvVar3 == (HANDLE)0x0) goto LAB_004054af;
    iVar6 = 0;
    iVar5 = 0;
    if (0 < *(int *)((int)this + 0x34)) {
      do {
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x30)) {
          do {
            piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                     *(int *)((int)this + 0x10) * iVar7,
                                     *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)),
               uVar2 != 0)) goto LAB_004054af;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)((int)this + 0x30));
        }
        iVar5 = iVar5 + 1;
        param_1 = unaff_ESI;
      } while (iVar5 < *(int *)((int)this + 0x34));
    }
    *(undefined1 *)((int)this + 0x28) = 0;
    this = *(void **)(param_1 + 4);
    *(undefined1 *)((int)this + 0x28) = 1;
    pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
    if (pvVar3 == (HANDLE)0x0) {
      *(undefined1 *)((int)this + 0x28) = 0;
      uVar2 = 0;
LAB_004055b6:
      this = *(void **)(param_1 + 0xc);
      if (this != (void *)0x0) {
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar3 != (HANDLE)0x0) {
          uVar2 = *(uint *)((int)this + 0x34);
          iVar6 = 0;
          iVar5 = 0;
          if (0 < (int)uVar2) {
            do {
              iVar7 = 0;
              if (0 < *(int *)((int)this + 0x30)) {
                do {
                  piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
                  iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                  if ((iVar4 == 0) &&
                     (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                           *(int *)((int)this + 0x10) * iVar7,
                                           *(int *)((int)this + 0x14) * iVar5,
                                           *(int *)((int)this + 0x10)), uVar2 != 0)) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    param_1 = unaff_ESI;
                    goto LAB_00405652;
                  }
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 1;
                } while (iVar7 < *(int *)((int)this + 0x30));
              }
              iVar5 = iVar5 + 1;
              if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
                *(undefined1 *)((int)this + 0x28) = 0;
                return *(uint *)((int)this + 0x34) & 0xffffff00;
              }
            } while( true );
          }
          goto LAB_004054af;
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        uVar2 = 0;
      }
LAB_00405652:
      if (((*(void **)(param_1 + 0x10) == (void *)0x0) ||
          (uVar2 = FUN_00403f40(*(void **)(param_1 + 0x10)), (char)uVar2 == '\0')) &&
         (*(void **)(param_1 + 0x14) != (void *)0x0)) {
        uVar2 = FUN_00403f40(*(void **)(param_1 + 0x14));
        return uVar2 & 0xffffff00;
      }
    }
    else {
      uVar2 = *(uint *)((int)this + 0x34);
      iVar6 = 0;
      iVar5 = 0;
      if (0 < (int)uVar2) {
        do {
          iVar7 = 0;
          if (0 < *(int *)((int)this + 0x30)) {
            do {
              piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
              iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
              if ((iVar4 == 0) &&
                 (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                       *(int *)((int)this + 0x10) * iVar7,
                                       *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)
                                      ), uVar2 != 0)) {
                *(undefined1 *)((int)this + 0x28) = 0;
                param_1 = unaff_ESI;
                goto LAB_004055b6;
              }
              iVar7 = iVar7 + 1;
              iVar6 = iVar6 + 1;
            } while (iVar7 < *(int *)((int)this + 0x30));
          }
          iVar5 = iVar5 + 1;
          if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
            *(undefined1 *)((int)this + 0x28) = 0;
            return *(uint *)((int)this + 0x34) & 0xffffff00;
          }
        } while( true );
      }
LAB_004054af:
      *(undefined1 *)((int)this + 0x28) = 0;
    }
  }
  goto LAB_004054b3;
}


