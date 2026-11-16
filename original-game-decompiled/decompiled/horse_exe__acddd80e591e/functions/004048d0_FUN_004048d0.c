
/* ==== FUN_004048d0 @ 004048d0 ==== 
 * signature: uint __thiscall FUN_004048d0(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004048d0-00404a62
 */

uint __thiscall
FUN_004048d0(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined3 uVar5;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  int *unaff_EBX;
  int iVar7;
  int iVar8;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 local_10;
  undefined4 local_c;
  HANDLE local_8;
  undefined4 local_4;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x28) == '\0') {
    local_8 = *(HANDLE *)((int)this + 0x10);
    local_4 = *(undefined4 *)((int)this + 0x14);
    local_10 = 0;
    local_c = 0;
    if (*(int *)((int)this + 0x38) == 0) {
      uStack_24 = 0x404912;
      FUN_00403db0(this);
    }
    uStack_24 = 0x404918;
    DVar2 = GetTickCount();
    if (*(uint *)((int)this + 0x24) < DVar2 - *(int *)((int)this + 0x20)) {
      iVar6 = *(int *)((int)this + 0x1c) + 1;
      *(DWORD *)((int)this + 0x20) = DVar2;
      *(int *)((int)this + 0x1c) = iVar6;
      if (*(int *)((int)this + 0x2c) <= iVar6) {
        *(undefined4 *)((int)this + 0x1c) = 0;
      }
    }
    if (param_4 != (undefined4 *)0x0) {
      local_10 = *param_4;
      local_c = param_4[1];
      local_8 = (HANDLE)param_4[2];
      local_4 = param_4[3];
    }
    puStack_28 = &local_10;
    uStack_24 = 1;
    uVar3 = (**(code **)(*param_1 + 0x1c))
                      (param_1,param_2,param_3,
                       *(undefined4 *)
                        (*(int *)((int)this + 0x38) +
                        (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4));
    while (uVar5 = 0, uVar3 != 0) {
      iVar6 = 0;
      if (uVar3 == 0x887601c2) {
        *(undefined1 *)((int)this + 0x28) = 1;
        local_8 = FUN_00403c60(this,(LPVOID)0x0);
        uVar3 = 0;
        if (local_8 == (HANDLE)0x0) {
LAB_00404a53:
          *(undefined1 *)((int)this + 0x28) = 0;
LAB_00404a57:
          return uVar3 & 0xffffff00;
        }
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x34)) {
          do {
            iVar8 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar7 * 4);
                iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                if ((iVar4 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar7 * 4),local_8,
                                         *(int *)((int)this + 0x10) * iVar8,
                                         *(int *)((int)this + 0x14) * iVar6,
                                         *(int *)((int)this + 0x10)), uVar3 != 0))
                goto LAB_00404a53;
                iVar8 = iVar8 + 1;
                iVar7 = iVar7 + 1;
              } while (iVar8 < *(int *)((int)this + 0x30));
            }
            iVar6 = iVar6 + 1;
            param_1 = unaff_EBX;
          } while (iVar6 < *(int *)((int)this + 0x34));
        }
        *(undefined1 *)((int)this + 0x28) = 0;
      }
      else if (uVar3 == 0x8876021c) goto LAB_00404a57;
      uVar3 = (**(code **)(*param_1 + 0x1c))
                        (param_1,local_10,local_c,
                         *(undefined4 *)
                          (*(int *)((int)this + 0x38) +
                          (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),&puStack_28
                         ,1);
    }
  }
  return CONCAT31(uVar5,1);
}


