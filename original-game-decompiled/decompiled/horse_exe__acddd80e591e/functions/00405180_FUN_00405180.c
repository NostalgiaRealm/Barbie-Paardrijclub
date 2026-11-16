
/* ==== FUN_00405180 @ 00405180 ==== 
 * signature: uint __fastcall FUN_00405180(int param_1)
 * body: 00405180-0040540e
 */

uint __fastcall FUN_00405180(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar3;
  HANDLE pvVar4;
  int iVar5;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  void *this;
  int iVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = *(char *)(param_1 + 0x79);
  while (cVar1 != '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x1c);
    local_8 = *(undefined4 *)(param_1 + 0x18);
    iVar7 = 0;
    local_10 = 0;
    local_c = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x68) + 0x1c))
                      (*(int **)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x6c),&local_10,0);
    uVar6 = 0;
    if (uVar3 == 0) break;
    if (uVar3 == 0x887601c2) {
      uVar3 = (**(code **)(**(int **)(param_1 + 100) + 0x6c))(*(int **)(param_1 + 100));
      if (((uVar3 != 0) ||
          (uVar3 = (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))(*(int **)(param_1 + 0x68)),
          uVar3 != 0)) ||
         (uVar3 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x6c))(*(int **)(param_1 + 0x6c)),
         uVar3 != 0)) goto LAB_004053fb;
      this = *(void **)(param_1 + 8);
      *(undefined1 *)((int)this + 0x28) = 1;
      pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
      uVar3 = 0;
      if (pvVar4 != (HANDLE)0x0) {
        iVar8 = 0;
        if (0 < *(int *)((int)this + 0x34)) {
          do {
            iVar9 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                if ((iVar5 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),pvVar4,
                                         *(int *)((int)this + 0x10) * iVar9,
                                         *(int *)((int)this + 0x14) * iVar7,
                                         *(int *)((int)this + 0x10)), uVar3 != 0))
                goto LAB_0040523c;
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar9 < *(int *)((int)this + 0x30));
            }
            iVar7 = iVar7 + 1;
            param_1 = unaff_ESI;
          } while (iVar7 < *(int *)((int)this + 0x34));
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        this = *(void **)(param_1 + 4);
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar4 == (HANDLE)0x0) {
          *(undefined1 *)((int)this + 0x28) = 0;
          uVar3 = 0;
LAB_00405341:
          this = *(void **)(param_1 + 0xc);
          if (this != (void *)0x0) {
            *(undefined1 *)((int)this + 0x28) = 1;
            pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
            if (pvVar4 != (HANDLE)0x0) {
              uVar3 = *(uint *)((int)this + 0x34);
              iVar8 = 0;
              iVar7 = 0;
              if (0 < (int)uVar3) {
                do {
                  iVar9 = 0;
                  if (0 < *(int *)((int)this + 0x30)) {
                    do {
                      piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                      iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                      if ((iVar5 == 0) &&
                         (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),
                                               pvVar4,*(int *)((int)this + 0x10) * iVar9,
                                               *(int *)((int)this + 0x14) * iVar7,
                                               *(int *)((int)this + 0x10)), uVar3 != 0)) {
                        *(undefined1 *)((int)this + 0x28) = 0;
                        param_1 = unaff_ESI;
                        goto LAB_004053dd;
                      }
                      iVar9 = iVar9 + 1;
                      iVar8 = iVar8 + 1;
                    } while (iVar9 < *(int *)((int)this + 0x30));
                  }
                  iVar7 = iVar7 + 1;
                  if ((int)*(uint *)((int)this + 0x34) <= iVar7) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    return *(uint *)((int)this + 0x34) & 0xffffff00;
                  }
                } while( true );
              }
              goto LAB_0040523c;
            }
            *(undefined1 *)((int)this + 0x28) = 0;
            uVar3 = 0;
          }
LAB_004053dd:
          if (((*(void **)(param_1 + 0x10) == (void *)0x0) ||
              (uVar3 = FUN_00403f40(*(void **)(param_1 + 0x10)), (char)uVar3 == '\0')) &&
             (*(void **)(param_1 + 0x14) != (void *)0x0)) {
            uVar3 = FUN_00403f40(*(void **)(param_1 + 0x14));
          }
LAB_004053fb:
          return uVar3 & 0xffffff00;
        }
        uVar3 = *(uint *)((int)this + 0x34);
        iVar8 = 0;
        iVar7 = 0;
        if (0 < (int)uVar3) {
          do {
            iVar9 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                if ((iVar5 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),pvVar4,
                                         *(int *)((int)this + 0x10) * iVar9,
                                         *(int *)((int)this + 0x14) * iVar7,
                                         *(int *)((int)this + 0x10)), uVar3 != 0)) {
                  *(undefined1 *)((int)this + 0x28) = 0;
                  param_1 = unaff_ESI;
                  goto LAB_00405341;
                }
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar9 < *(int *)((int)this + 0x30));
            }
            iVar7 = iVar7 + 1;
            if ((int)*(uint *)((int)this + 0x34) <= iVar7) {
              *(undefined1 *)((int)this + 0x28) = 0;
              return *(uint *)((int)this + 0x34) & 0xffffff00;
            }
          } while( true );
        }
      }
LAB_0040523c:
      *(undefined1 *)((int)this + 0x28) = 0;
      return uVar3 & 0xffffff00;
    }
    if (uVar3 != 0x8876021c) goto LAB_004053fb;
    uVar6 = 0x887602;
    cVar1 = *(char *)(param_1 + 0x79);
  }
  return CONCAT31(uVar6,1);
}


