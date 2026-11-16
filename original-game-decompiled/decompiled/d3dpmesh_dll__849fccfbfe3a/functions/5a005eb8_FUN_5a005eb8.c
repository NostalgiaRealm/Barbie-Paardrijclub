
/* ==== FUN_5a005eb8 @ 5a005eb8 ==== 
 * signature: undefined __stdcall FUN_5a005eb8(void)
 * body: 5a005eb8-5a005edb
 */

void FUN_5a005eb8(void)

{
  short *psVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *this;
  uint *puVar6;
  int unaff_EBP;
  longlong lVar7;
  int *piVar8;
  
  *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
  if (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while( true ) {
      if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
        *(int *)(unaff_EBP + -100) =
             *(int *)(unaff_EBP + -100) +
             (uint)*(ushort *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2
                    );
        *(undefined4 *)(unaff_EBP + -0x49c) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
        *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
        FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
        FUN_5a005eb8();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                  *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
      if (*(uint *)(unaff_EBP + -8) <
          *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8)) {
        *(int *)(unaff_EBP + -0x4e8) =
             *(int *)(unaff_EBP + -8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
        *(int *)(unaff_EBP + -0x4f0) =
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                     *(int *)(unaff_EBP + -0x48) * 8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
        if (DAT_5a01820c != 0) {
          FUN_5a010607();
        }
        lVar7 = __ftol();
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)lVar7;
        if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
            (uint)*(ushort *)
                   (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
           ) {
          *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2
                    ) = (short)*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
        }
        FUN_5a0060aa();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    lVar7 = __ftol();
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)lVar7;
    if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
        (uint)*(ushort *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
    }
    FUN_5a0060aa();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x4a0) = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -0x4c4) = *(undefined4 *)(unaff_EBP + -0x4a0);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c4));
  *(undefined4 *)(unaff_EBP + -0x4a4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x4c8) = *(undefined4 *)(unaff_EBP + -0x4a4);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c8));
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) = 0;
  *(undefined4 *)(unaff_EBP + -0x48) = 1;
  while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) + *(int *)(unaff_EBP + -0x48) * 2) =
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2) +
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2);
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
  }
  iVar2 = FUN_5a008db0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x4c);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
  *piVar8 = *piVar8 + 2;
  pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
  *(LPVOID *)(unaff_EBP + -0x54) = pvVar3;
  if (*(int *)(unaff_EBP + -0x54) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
  *(LPVOID *)(unaff_EBP + -0x1c) = pvVar3;
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  while (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    pvVar3 = FUN_5a001150((*(uint *)(unaff_EBP + -0x4c) & 0xffff) << 3);
    *(LPVOID *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) = pvVar3;
    if (*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) == 0) {
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
    iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(int *)(unaff_EBP + -0x50) * 4 + *(int *)(unaff_EBP + -0x1c));
    if (iVar2 < 0) {
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
    *piVar8 = *piVar8 + 4;
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while (*(uint *)(unaff_EBP + -0x48) < (*(uint *)(unaff_EBP + -0x4c) & 0xffff)) {
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                           *(int *)(unaff_EBP + -0x48) * 8);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                           *(int *)(unaff_EBP + -0x48) * 8 + 4);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
    *piVar8 = *piVar8 + (*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 8;
    *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x50) + 1;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  if (*(uint *)(unaff_EBP + -0x50) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
    while( true ) {
      if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
        *(int *)(unaff_EBP + -4) =
             *(int *)(unaff_EBP + -4) +
             (uint)*(ushort *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    );
        *(undefined4 *)(unaff_EBP + -0x4a8) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
        *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
        FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
        FUN_5a0064a8();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                  *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
      if (*(uint *)(unaff_EBP + -8) <
          *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8)) {
        *(int *)(unaff_EBP + -0x4f8) =
             *(int *)(unaff_EBP + -8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
        *(int *)(unaff_EBP + -0x500) =
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                     *(int *)(unaff_EBP + -0x48) * 8) -
             *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                     *(int *)(unaff_EBP + -0x48) * 8);
        *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
        if (DAT_5a01820c != 0) {
          FUN_5a010607();
        }
        lVar7 = __ftol();
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)lVar7;
        if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
            (uint)*(ushort *)
                   (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
           ) {
          *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2
                    ) = (short)*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
        }
        FUN_5a00669a();
        return;
      }
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    }
    lVar7 = __ftol();
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)lVar7;
    if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
        (uint)*(ushort *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
    }
    FUN_5a00669a();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x4ac) = *(undefined4 *)(unaff_EBP + -0x54);
  *(undefined4 *)(unaff_EBP + -0x4d0) = *(undefined4 *)(unaff_EBP + -0x4ac);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d0));
  *(undefined4 *)(unaff_EBP + -0x4b0) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(unaff_EBP + -0x4d4) = *(undefined4 *)(unaff_EBP + -0x4b0);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d4));
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) = 0;
  **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) =
       **(undefined2 **)(*(int *)(unaff_EBP + -0x4e0) + 0xc0);
  *(undefined4 *)(unaff_EBP + -0x48) = 1;
  while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2) =
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2) +
         *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + -2 +
                   *(int *)(unaff_EBP + -0x48) * 2);
    *(undefined2 *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) + *(int *)(unaff_EBP + -0x48) * 2)
         = *(undefined2 *)
            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) + *(int *)(unaff_EBP + -0x48) * 2);
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x38);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x10);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
  *piVar8 = *piVar8 + 8;
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) << 5);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x18) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x14) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14);
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -4) * 2);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -100) * 6);
  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) = pvVar3;
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd8) == 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
    *puVar6 = *puVar6 | 2;
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    FUN_5a008340();
    return;
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x10));
  }
  iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                       *(int *)(unaff_EBP + -0x4e0) + 0xe0);
  if (iVar2 < 0) {
    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
    FUN_5a008340();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
  pvVar3 = FUN_5a001150(0xc);
  *(LPVOID *)(unaff_EBP + -0x4b4) = pvVar3;
  if (*(int *)(unaff_EBP + -0x4b4) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = 0;
  }
  else {
    puVar4 = FUN_5a0011a0(*(void **)(unaff_EBP + -0x4b4),
                          *(int *)(unaff_EBP + -8) - *(int *)(unaff_EBP + -0x44));
    *(undefined4 **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) = puVar4;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc) != 0) {
    uVar5 = FUN_5a0084b0(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xdc));
    *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
    if (-1 < *(int *)(unaff_EBP + -0xc)) {
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe4);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                           *(int *)(unaff_EBP + -0x4e0) + 0xe8);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x48);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) != *(int *)(unaff_EBP + -0x48)) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x34);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x30);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x2c);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x24);
      if (iVar2 < 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
      *piVar8 = *piVar8 + 0x10;
      EnterCriticalSection(DAT_5a019618);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x144) = 1;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x150) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x154) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0);
      LeaveCriticalSection(DAT_5a019618);
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
        EnterCriticalSection(DAT_5a019618);
        puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
        *puVar6 = *puVar6 | 2;
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
        LeaveCriticalSection(DAT_5a019618);
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) << 2);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) = pvVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x34) == 0) {
        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
        FUN_5a008340();
        return;
      }
      *(undefined2 *)(unaff_EBP + -0x4c) = 0;
      if (*(int *)(unaff_EBP + -0x34) != 0) {
        FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),*(SIZE_T *)(unaff_EBP + -0x34))
        ;
      }
      pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) = pvVar3;
      _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x1c),0,
              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) * 0x50);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      while( true ) {
        if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104) <= *(uint *)(unaff_EBP + -0x48)) {
          FUN_5a008450(*(LPVOID *)(unaff_EBP + -0x40));
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
            EnterCriticalSection(DAT_5a019618);
            puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
            *puVar6 = *puVar6 | 2;
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
            LeaveCriticalSection(DAT_5a019618);
            FUN_5a008340();
            return;
          }
          if (*(int *)(unaff_EBP + -0x24) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x24));
          }
          if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
            pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x100) << 2);
            *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) = pvVar3;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) == 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
          }
          pvVar3 = FUN_5a001150(*(SIZE_T *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) = pvVar3;
          if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x164) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x164),0,
                  *(size_t *)(*(int *)(unaff_EBP + -0x4e0) + 0x100));
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(LPVOID *)(unaff_EBP + -0x18) = pvVar3;
          if (*(int *)(unaff_EBP + -0x18) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x18),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) << 2);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8)) {
            iVar2 = FUN_5a008db0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x478)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 2;
            *(uint *)(unaff_EBP + -0x474) =
                 (uint)*(ushort *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                        (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb8) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xbc) +
                              (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) != 0) {
              *(undefined4 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x160) + *(int *)(unaff_EBP + -0x48) * 4) =
                   *(undefined4 *)(unaff_EBP + -0x474);
            }
            *(undefined4 *)(unaff_EBP + -0x480) = 0;
            while (*(int *)(unaff_EBP + -0x480) < 3) {
              iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                   unaff_EBP + -0x47c);
              if (iVar2 < 0) {
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              if (*(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) < 0) {
                *(uint *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) =
                     (uint)*(ushort *)
                            (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                            (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                psVar1 = (short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb4) +
                                  (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
                *psVar1 = *psVar1 + 1;
              }
              *(short *)(*(int *)(unaff_EBP + -0x480) * 2 +
                         *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10) +
                        *(int *)(unaff_EBP + -0x474) * 6) =
                   *(short *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x47c) * 4) -
                   *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xc0) +
                             (*(uint *)(unaff_EBP + -0x478) & 0xffff) * 2);
              *(int *)(unaff_EBP + -0x480) = *(int *)(unaff_EBP + -0x480) + 1;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0xc;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x174) = *(undefined4 *)(unaff_EBP + -0x48)
          ;
          if (*(int *)(unaff_EBP + -0x2c) != 0) {
            FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                         *(SIZE_T *)(unaff_EBP + -0x2c));
          }
          pvVar3 = FUN_5a001150(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(LPVOID *)(unaff_EBP + -0x6c) = pvVar3;
          if (*(int *)(unaff_EBP + -0x6c) == 0) {
            FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
            FUN_5a008340();
            return;
          }
          _memset(*(void **)(unaff_EBP + -0x6c),-1,
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) << 2);
          *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x18);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          while( true ) {
            if (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4) <= *(uint *)(unaff_EBP + -0x48)) {
              *(undefined4 *)(unaff_EBP + -0x4b8) = *(undefined4 *)(unaff_EBP + -0x18);
              *(undefined4 *)(unaff_EBP + -0x4d8) = *(undefined4 *)(unaff_EBP + -0x4b8);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4d8));
              if (*(int *)(unaff_EBP + -0x30) != 0) {
                FUN_5a008e80(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(SIZE_T *)(unaff_EBP + -0x30));
              }
              *(undefined4 *)(unaff_EBP + -0x48) = 0;
              while (*(uint *)(unaff_EBP + -0x48) < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0))
              {
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x48c);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x490);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                     unaff_EBP + -0x494);
                if (iVar2 < 0) {
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  FUN_5a008340();
                  return;
                }
                piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                *piVar8 = *piVar8 + 0xc;
                *(short *)(unaff_EBP + -0x4c) =
                     (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x48) * 4);
                *(undefined2 *)(unaff_EBP + -0x488) = *(undefined2 *)(unaff_EBP + -0x4c);
                do {
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + *(int *)(unaff_EBP + -0x3c)) =
                       *(undefined4 *)(unaff_EBP + -0x48c);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 4 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x490);
                  *(undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 0x20 + 8 + *(int *)(unaff_EBP + -0x3c)
                   ) = *(undefined4 *)(unaff_EBP + -0x494);
                  *(undefined2 *)(unaff_EBP + -0x4c) =
                       *(undefined2 *)
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        (*(uint *)(unaff_EBP + -0x4c) & 0xffff) * 2);
                } while ((*(uint *)(unaff_EBP + -0x488) & 0xffff) !=
                         (*(uint *)(unaff_EBP + -0x4c) & 0xffff));
                *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
              }
              *(undefined4 *)(unaff_EBP + -0x4bc) = *(undefined4 *)(unaff_EBP + -0x6c);
              *(undefined4 *)(unaff_EBP + -0x4dc) = *(undefined4 *)(unaff_EBP + -0x4bc);
              FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4dc));
              if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
                EnterCriticalSection(DAT_5a019618);
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 2;
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a008340();
                return;
              }
              uVar5 = FUN_5a008770(*(void **)(unaff_EBP + -0x4e0));
              *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
              if (-1 < *(int *)(unaff_EBP + -0xc)) {
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf0) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe4);
                *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0xe8);
                EnterCriticalSection(DAT_5a019618);
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) {
                  *(undefined4 *)(unaff_EBP + -0x508) = *(undefined4 *)(unaff_EBP + -0x44);
                  *(undefined4 *)(unaff_EBP + -0x504) = 0;
                  *(undefined4 *)(unaff_EBP + -0x510) = *(undefined4 *)(unaff_EBP + -8);
                  *(undefined4 *)(unaff_EBP + -0x50c) = 0;
                  lVar7 = __ftol();
                  *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) = (int)lVar7;
                }
                puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                *puVar6 = *puVar6 | 0x14;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a004cb0(*(int *)(unaff_EBP + -0x4e0));
                if (1 < *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x104)) {
                  pvVar3 = FUN_5a001150(*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x168) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  _memset(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0x168),0,
                          *(int *)(unaff_EBP + -8) - *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0));
                }
                pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                      *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) = pvVar3;
                if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x16c) != 0) {
                  pvVar3 = FUN_5a001150((*(int *)(unaff_EBP + -8) -
                                        *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) * 2);
                  *(LPVOID *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) = pvVar3;
                  if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x170) == 0) {
                    FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                    FUN_5a008340();
                    return;
                  }
                  *(undefined4 *)(unaff_EBP + -0x48) = 0;
                  while( true ) {
                    if ((uint)(*(int *)(unaff_EBP + -8) -
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0)) <=
                        *(uint *)(unaff_EBP + -0x48)) {
                      EnterCriticalSection(DAT_5a019618);
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                      *puVar6 = *puVar6 | 8;
                      LeaveCriticalSection(DAT_5a019618);
                      FUN_5a004ea0(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) break;
                    piVar8 = *(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c);
                    this = (void *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                *(int *)(unaff_EBP + -0x48));
                    iVar2 = FUN_5a001530(this,piVar8);
                    *(int *)(unaff_EBP + -0x498) = iVar2;
                    if (*(int *)(unaff_EBP + -0x498) == 0) {
                      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                      FUN_5a008340();
                      return;
                    }
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
                    *piVar8 = *piVar8 + *(int *)(unaff_EBP + -0x498);
                    EnterCriticalSection(DAT_5a019618);
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x17c);
                    *piVar8 = *piVar8 + 1;
                    piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x154);
                    *piVar8 = *piVar8 + 1;
                    iVar2 = FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                         *(int *)(unaff_EBP + -0x48));
                    if (*(ushort *)(iVar2 + 4) < 2) {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 1;
                    }
                    else {
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x150);
                      *piVar8 = *piVar8 + 2;
                    }
                    if ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) == 0) &&
                       (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x180) <=
                        (uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                              *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)))) {
                      *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x188) = 1;
                    }
                    if ((((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) != 0) &&
                         (*(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0xf4) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x110))) ||
                        ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) != 0 &&
                         ((uint)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xe0) +
                                *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec)) <
                          *(uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c))))) ||
                       ((*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x110) == 0 &&
                        (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x10c) == 0)))) {
                      puVar6 = (uint *)FUN_5a0039f0(*(void **)(*(int *)(unaff_EBP + -0x4e0) + 0xdc),
                                                    *(int *)(unaff_EBP + -0x48));
                      iVar2 = FUN_5a0092f0(*(void **)(unaff_EBP + -0x4e0),puVar6);
                      *(int *)(unaff_EBP + -0xc) = iVar2;
                      if (*(int *)(unaff_EBP + -0xc) < 0) {
                        LeaveCriticalSection(DAT_5a019618);
                        FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                        FUN_5a008340();
                        return;
                      }
                      piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0xec);
                      *piVar8 = *piVar8 + 1;
                      puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 8);
                      *puVar6 = *puVar6 | 4;
                    }
                    LeaveCriticalSection(DAT_5a019618);
                    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
                  }
                  EnterCriticalSection(DAT_5a019618);
                  puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
                  *puVar6 = *puVar6 | 2;
                  FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
                  LeaveCriticalSection(DAT_5a019618);
                  FUN_5a008340();
                  return;
                }
                FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
                FUN_5a008340();
                return;
              }
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d70(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x484)
            ;
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 4;
            if (*(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) < 0) {
              *(undefined4 *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) =
                   *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2)
                   = (short)*(undefined4 *)
                             (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            else {
              *(undefined2 *)
               (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
               *(int *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4) * 2) =
                   *(undefined2 *)
                    (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                    *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2);
              *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xd4) +
                        *(int *)(*(int *)(unaff_EBP + -0x6c) + *(int *)(unaff_EBP + -0x484) * 4) * 2
                        ) = (short)*(undefined4 *)
                                    (*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x48) * 4);
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0xc);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x10);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x14);
            if (iVar2 < 0) break;
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x18);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                                 *(int *)(*(int *)(unaff_EBP + -0x18) +
                                         *(int *)(unaff_EBP + -0x48) * 4) * 0x20 +
                                 *(int *)(unaff_EBP + -0x3c) + 0x1c);
            if (iVar2 < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
            *piVar8 = *piVar8 + 0x14;
            if (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              puVar6 = (uint *)(*(int *)(unaff_EBP + -0x4e0) + 0x130);
              *puVar6 = *puVar6 | 2;
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              *(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              FUN_5a008340();
              return;
            }
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
          }
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + *(int *)(unaff_EBP + -0x48) * 0x50) = 0x50
        ;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 4);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 8);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0xc);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x10);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x44);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x24);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x28);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x2c);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x30);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x34);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x38);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x3c);
        if (iVar2 < 0) break;
        iVar2 = FUN_5a008d30(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),
                             *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) +
                             *(int *)(unaff_EBP + -0x48) * 0x50 + 0x40);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + 0x34;
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x14 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 4 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x18 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 8 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x1c + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0xc +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        *(undefined4 *)
         (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x20 + *(int *)(unaff_EBP + -0x48) * 0x50)
             = *(undefined4 *)
                (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x1c) + 0x10 +
                *(int *)(unaff_EBP + -0x48) * 0x50);
        iVar2 = FUN_5a008df0(*(int **)(*(int *)(unaff_EBP + -0x4e0) + 0x15c),unaff_EBP + -0x470,
                             0x400);
        if (iVar2 < 0) {
          FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
          FUN_5a008340();
          return;
        }
        iVar2 = lstrlenA((LPCSTR)(unaff_EBP + -0x470));
        piVar8 = (int *)(*(int *)(unaff_EBP + -0x4e0) + 0x158);
        *piVar8 = *piVar8 + iVar2 + 1;
        if (*(char *)(unaff_EBP + -0x470) == '\0') {
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) =
               0xffffffff;
        }
        else {
          uVar5 = FUN_5a008350(*(undefined4 **)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470));
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) + *(int *)(unaff_EBP + -0x48) * 4) = uVar5
          ;
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                      *(int *)(unaff_EBP + -0x48) * 4) == -1) {
            EnterCriticalSection(DAT_5a019618);
            uVar5 = (**(code **)(*(int *)(unaff_EBP + -0x4e0) + 0x30))
                              (*(undefined4 *)(*(int *)(unaff_EBP + -0x4e0) + 0x24),
                               unaff_EBP + -0x470,
                               *(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                               *(int *)(unaff_EBP + -0x48) * 4);
            *(undefined4 *)(unaff_EBP + -0xc) = uVar5;
            LeaveCriticalSection(DAT_5a019618);
            if (*(int *)(unaff_EBP + -0xc) < 0) {
              FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
              FUN_5a008340();
              return;
            }
            FUN_5a0083c0((int *)(unaff_EBP + -0x40),(LPCSTR)(unaff_EBP + -0x470),
                         *(undefined4 *)
                          (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0x28) +
                          *(int *)(unaff_EBP + -0x48) * 4));
          }
        }
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
      }
      FUN_5a004f50(*(int *)(unaff_EBP + -0x4e0));
      FUN_5a008340();
      return;
    }
  }
  FUN_5a008340();
  return;
}


