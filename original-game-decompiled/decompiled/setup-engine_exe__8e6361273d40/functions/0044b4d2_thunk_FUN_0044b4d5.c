
/* ==== thunk_FUN_0044b4d5 @ 0044b4d2 ==== 
 * signature: undefined __register thunk_FUN_0044b4d5(void)
 * body: 0044b4d2-0044b4d3
 * thunk to: FUN_0044b4d5
 */

void thunk_FUN_0044b4d5(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte bVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
FUN_0044b4d5:
  do {
    iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x10))();
    bVar6 = (byte)unaff_EBX;
    if (unaff_ESI < iVar3) {
      bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
      if (bVar6 < bVar1) {
        unaff_ESI = unaff_ESI + 1;
        goto FUN_0044b4d5;
      }
    }
    bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
    if (bVar1 < bVar6) goto LAB_0044b6fd;
    bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
    if (bVar6 == bVar1) {
      iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                        (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
      if (*(char *)(iVar3 + 8) == '\x02') {
        *(undefined4 *)(unaff_EBP + -0xc) = 0xffffffff;
        iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                          (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
        *(uint *)(unaff_EBP + -0x10) = (uint)*(byte *)(iVar3 + 5);
        *(undefined1 *)(unaff_EBP + -0x13) = 0;
        while( true ) {
          iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x10))();
          if (iVar3 <= unaff_ESI) break;
          bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
          if (bVar1 < bVar6) break;
          iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                            (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
          if (bVar6 == *(byte *)(iVar3 + 9)) {
            if ((*(char *)(iVar3 + 8) != '\x02') ||
               ((uint)*(byte *)(iVar3 + 5) != *(uint *)(unaff_EBP + -0x10))) break;
            if ((*(int *)(unaff_EBP + -0xc) < 0) && (*(char *)(iVar3 + 4) != '\0')) {
              *(int *)(unaff_EBP + -0xc) = unaff_ESI;
            }
            if (*(char *)(iVar3 + 0x10) == '\x01') {
              *(undefined1 *)(unaff_EBP + -0x13) = 1;
            }
          }
          unaff_ESI = unaff_ESI + 1;
        }
        if (*(char *)(unaff_EBP + -0x13) == '\0') {
          if (*(int *)(unaff_EBP + -0xc) < 0) {
            *(undefined1 *)(unaff_EBP + -0x12) = 1;
          }
          else {
            iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                              (*(int **)(*unaff_EDI + 0xfc),*(undefined4 *)(unaff_EBP + -8));
            if (*(char *)(iVar3 + 0x10) != '\0') {
              *(undefined1 *)(unaff_EBP + -0x11) = 1;
              FUN_0044b244(*(int *)(unaff_EBP + -0xc),0xe,0,*(int *)(unaff_EBP + 8));
            }
          }
        }
        else {
          *(undefined1 *)(unaff_EBP + -0x11) = 1;
        }
      }
    }
    bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
    if (bVar6 == bVar1) {
      iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                        (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
      if (*(char *)(iVar3 + 8) == '\0') {
        uVar4 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                          (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
        *(undefined4 *)(unaff_EBP + -0x1c) = uVar4;
        *(undefined1 *)(unaff_EBP + -0x11) = 1;
        uVar5 = FUN_0044b078(unaff_ESI,*(byte *)(*(int *)(unaff_EBP + -0x1c) + 9),
                             CONCAT31((int3)((uint)extraout_ECX >> 8),1),1,*(int *)(unaff_EBP + 8));
        *(uint *)(unaff_EBP + -0x18) = uVar5;
        unaff_ESI = (int)*(short *)(unaff_EBP + -0x18);
        if (*(char *)(unaff_EBP + -0x15) == '\0') {
          *(undefined1 *)(*(int *)(unaff_EBP + -0x1c) + 0x10) = 1;
        }
        else {
          *(undefined1 *)(*(int *)(unaff_EBP + -0x1c) + 0x10) = 2;
          *(undefined1 *)(unaff_EBP + -0x12) = 1;
        }
      }
    }
    do {
      iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x10))();
      if (iVar3 <= unaff_ESI) break;
      bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
      if (bVar1 < bVar6) break;
      bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
      if (bVar6 == bVar1) {
        iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                          (*(int **)(*unaff_EDI + 0xfc),unaff_ESI);
        if (*(char *)(iVar3 + 8) != '\x01') break;
        cVar2 = FUN_0044af60(*unaff_EDI,unaff_ESI);
        if (cVar2 == '\0') {
          *(undefined1 *)(unaff_EBP + -0x12) = 1;
        }
        else if (cVar2 == '\x01') {
          *(undefined1 *)(unaff_EBP + -0x11) = 1;
        }
        else {
          *(undefined1 *)(unaff_EBP + -0x11) = 1;
          *(undefined1 *)(unaff_EBP + -0x12) = 1;
        }
      }
      unaff_ESI = unaff_ESI + 1;
    } while ((*(byte *)(unaff_EBP + -0x11) & *(byte *)(unaff_EBP + -0x12)) == 0);
    iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x10))();
    if (iVar3 <= unaff_ESI) goto LAB_0044b6fd;
    bVar1 = FUN_0044ae90(*unaff_EDI,unaff_ESI);
    if (bVar1 < bVar6) {
LAB_0044b6fd:
      iVar3 = (**(code **)(**(int **)(*unaff_EDI + 0xfc) + 0x14))
                        (*(int **)(*unaff_EDI + 0xfc),*(undefined4 *)(unaff_EBP + -8));
      if (*(char *)(iVar3 + 8) == '\x02') {
        if (*(char *)(unaff_EBP + -0x11) != '\0') {
          FUN_0044b244(*(int *)(unaff_EBP + -8),3,0,*(int *)(unaff_EBP + 8));
        }
      }
      else if ((*(byte *)(unaff_EBP + -0x11) & *(byte *)(unaff_EBP + -0x12)) == 0) {
        if (*(char *)(unaff_EBP + -0x11) == '\0') {
          if ((*(char *)(iVar3 + 6) == '\0') || (*(char *)(iVar3 + 0x10) == '\0')) {
            *(undefined1 *)(iVar3 + 0x10) = 0;
          }
          else {
            *(undefined1 *)(iVar3 + 0x10) = 2;
          }
        }
        else {
          *(undefined1 *)(iVar3 + 0x10) = 1;
        }
      }
      else {
        *(undefined1 *)(iVar3 + 0x10) = 2;
      }
      FUN_0044b91c((int *)*unaff_EDI,*(int *)(unaff_EBP + -8));
      FUN_0044b47c(*(int *)(unaff_EBP + -8),unaff_EBX + -1,extraout_ECX_00,*(int *)(unaff_EBP + 8));
      return;
    }
  } while( true );
}


