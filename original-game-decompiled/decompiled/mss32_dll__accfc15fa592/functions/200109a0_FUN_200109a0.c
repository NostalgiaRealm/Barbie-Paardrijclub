
/* ==== FUN_200109a0 @ 200109a0 ==== 
 * signature: undefined __stdcall FUN_200109a0(int param_1)
 * body: 200109a0-2001112a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_200109a0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_20011130(&DAT_20036b64);
    if (DAT_20036b64 != 1) {
      FUN_20011150(&DAT_20036b64);
      return;
    }
    DAT_2003d7c0 = *(int *)(param_1 + 0x10);
    DAT_20036b64 = 1;
    for (DAT_2003d7d0 = *(int *)(param_1 + 0x14); DAT_2003d7d0 != 0;
        DAT_2003d7d0 = DAT_2003d7d0 + -1) {
      if (*(int *)(DAT_2003d7c0 + 8) == 4) {
        DAT_2003dd68 = 0;
        *(int *)(DAT_2003d7c0 + 0x38) = *(int *)(DAT_2003d7c0 + 0x38) + 1;
        *(int *)(DAT_2003d7c0 + 0x5c) =
             *(int *)(DAT_2003d7c0 + 0x5c) + *(int *)(DAT_2003d7c0 + 0x4c);
        iVar3 = *(int *)(DAT_2003d7c0 + 0x5c);
        while (99 < iVar3) {
          *(int *)(DAT_2003d7c0 + 0x5c) = *(int *)(DAT_2003d7c0 + 0x5c) + -100;
          if (0 < *(int *)(DAT_2003d7c0 + 0x658)) {
            DAT_2003d7c8 = 0;
            do {
              if (*(int *)(DAT_2003d7c0 + 0x65c + DAT_2003d7c8 * 4) != -1) {
                piVar4 = (int *)(DAT_2003d7c0 + DAT_2003d7c8 * 4 + 0x75c);
                *piVar4 = *piVar4 + -1;
                iVar3 = DAT_2003d7c0 + DAT_2003d7c8 * 4;
                if (*(int *)(DAT_2003d7c0 + 0x75c + DAT_2003d7c8 * 4) < 1) {
                  FUN_20011250(DAT_2003d7c0,*(uint *)(iVar3 + 0x65c) | 0x80,*(uint *)(iVar3 + 0x6dc)
                               ,0,0);
                  *(undefined4 *)(DAT_2003d7c0 + 0x65c + DAT_2003d7c8 * 4) = 0xffffffff;
                  *(int *)(DAT_2003d7c0 + 0x658) = *(int *)(DAT_2003d7c0 + 0x658) + -1;
                  if (*(int *)(DAT_2003d7c0 + 0x658) == 0) break;
                }
              }
              DAT_2003d7c8 = DAT_2003d7c8 + 1;
            } while (DAT_2003d7c8 < 0x20);
          }
          *(int *)(DAT_2003d7c0 + 0x34) = *(int *)(DAT_2003d7c0 + 0x34) + -1;
          if ((*(int *)(DAT_2003d7c0 + 0x34) < 1) && (DAT_2003dd68 == 0)) {
            do {
              piVar4 = (int *)(DAT_2003d7c0 + 0x18);
              DAT_2003e1c8 = (uint)**(byte **)(DAT_2003d7c0 + 0x18);
              if (DAT_2003e1c8 < 0x80) break;
              if ((DAT_2003e1c8 == 0xf0) || (DAT_2003e1c8 == 0xf7)) {
                DAT_2003d7e0 = *piVar4 + 1;
                uVar2 = FUN_200107c0(&DAT_2003d7e0);
                DAT_2003d7dc = uVar2 + (DAT_2003d7e0 - *(int *)(DAT_2003d7c0 + 0x18));
                FUN_20011170(param_1,*(undefined1 **)(DAT_2003d7c0 + 0x18),DAT_2003d7dc);
                *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + DAT_2003d7dc;
              }
              else if (DAT_2003e1c8 == 0xff) {
                *piVar4 = (int)((byte *)*piVar4 + 1);
                DAT_2003d7c4 = (uint)**(byte **)(DAT_2003d7c0 + 0x18);
                *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + 1;
                DAT_2003d7dc = FUN_200107c0((undefined4 *)(DAT_2003d7c0 + 0x18));
                if (DAT_2003d7c4 == 0x2f) {
                  DAT_2003dd68 = 1;
                  if (*(int *)(DAT_2003d7c0 + 0x30) != 0) {
                    *(int *)(DAT_2003d7c0 + 0x30) = *(int *)(DAT_2003d7c0 + 0x30) + -1;
                    if (*(int *)(DAT_2003d7c0 + 0x30) == 0) {
                      *(undefined4 *)(DAT_2003d7c0 + 0x30) = 1;
                      _AIL_stop_sequence_4(DAT_2003d7c0);
                      *(undefined4 *)(DAT_2003d7c0 + 8) = 2;
                      if (*(code **)(DAT_2003d7c0 + 0x2c) != (code *)0x0) {
                        (**(code **)(DAT_2003d7c0 + 0x2c))(DAT_2003d7c0);
                      }
                      goto LAB_20010ef6;
                    }
                  }
                  *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x14) + 8;
                  *(undefined4 *)(DAT_2003d7c0 + 0x60) = 0;
                  *(undefined4 *)(DAT_2003d7c0 + 100) = 0xffffffff;
                  *(undefined4 *)(DAT_2003d7c0 + 0x70) = 0;
                  pcVar5 = *(code **)(DAT_2003d7c0 + 0x28);
                  if (pcVar5 != (code *)0x0) {
                    uVar7 = 0;
                    uVar6 = 0;
LAB_20010eef:
                    (*pcVar5)(*(undefined4 *)(DAT_2003d7c0 + 4),DAT_2003d7c0,uVar6,uVar7);
                  }
                }
                else if (DAT_2003d7c4 == 0x51) {
                  pbVar1 = *(byte **)(DAT_2003d7c0 + 0x18);
                  _DAT_2003d7d8 =
                       ((uint)pbVar1[1] + (uint)*pbVar1 * 0x100) * 0x100 + (uint)pbVar1[2];
                  *(int *)(DAT_2003d7c0 + 0x74) = _DAT_2003d7d8 * 0x10;
                }
                else if (DAT_2003d7c4 == 0x58) {
                  *(uint *)(DAT_2003d7c0 + 0x68) = (uint)**(byte **)(DAT_2003d7c0 + 0x18);
                  _DAT_2003d7d8 = *(byte *)(*(int *)(DAT_2003d7c0 + 0x18) + 1) - 2;
                  DAT_2003d7d4 = (int)(16000000 / (longlong)DAT_2003ea3c);
                  if (_DAT_2003d7d8 < 0) {
                    _DAT_2003d7d8 = -_DAT_2003d7d8;
                    iVar3 = DAT_2003d7d4 >> ((byte)_DAT_2003d7d8 & 0x1f);
                  }
                  else {
                    iVar3 = DAT_2003d7d4 << (DAT_2003d7d8 & 0x1f);
                  }
                  *(int *)(DAT_2003d7c0 + 0x6c) = iVar3;
                  *(undefined4 *)(DAT_2003d7c0 + 0x70) = 0;
                  *(int *)(DAT_2003d7c0 + 0x70) =
                       *(int *)(DAT_2003d7c0 + 0x70) - *(int *)(DAT_2003d7c0 + 0x6c);
                  *(undefined4 *)(DAT_2003d7c0 + 0x60) = 0;
                  *(int *)(DAT_2003d7c0 + 100) = *(int *)(DAT_2003d7c0 + 100) + 1;
                  pcVar5 = *(code **)(DAT_2003d7c0 + 0x28);
                  if (pcVar5 != (code *)0x0) {
                    uVar7 = *(undefined4 *)(DAT_2003d7c0 + 100);
                    uVar6 = *(undefined4 *)(DAT_2003d7c0 + 0x60);
                    goto LAB_20010eef;
                  }
                }
LAB_20010ef6:
                *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + DAT_2003d7dc;
              }
              else {
                DAT_2003e1cc = DAT_2003e1c8 & 0xf;
                DAT_2003e1c8 = DAT_2003e1c8 & 0xf0;
                pbVar1 = (byte *)*piVar4;
                DAT_2003ddc0 = (byte *)*piVar4;
                FUN_20011250(DAT_2003d7c0,(uint)*pbVar1,(uint)pbVar1[1],(uint)pbVar1[2],1);
                if (DAT_2003e1c8 == 0x90) {
                  DAT_2003d7c8 = 0;
                  do {
                    if (*(int *)(DAT_2003d7c0 + 0x65c + DAT_2003d7c8 * 4) == -1) break;
                    DAT_2003d7c8 = DAT_2003d7c8 + 1;
                  } while (DAT_2003d7c8 < 0x20);
                  if (DAT_2003d7c8 == 0x20) {
                    _AIL_set_error_4(s_Internal_note_queue_overflow__20036b90);
                    _AIL_stop_sequence_4(DAT_2003d7c0);
                    *(undefined4 *)(DAT_2003d7c0 + 8) = 2;
                    DAT_20036b64 = 0;
                    return;
                  }
                  *(int *)(DAT_2003d7c0 + 0x658) = *(int *)(DAT_2003d7c0 + 0x658) + 1;
                  *(uint *)(DAT_2003d7c0 + 0x65c + DAT_2003d7c8 * 4) = DAT_2003e1cc;
                  *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + 1;
                  *(uint *)(DAT_2003d7c0 + 0x6dc + DAT_2003d7c8 * 4) =
                       (uint)**(byte **)(DAT_2003d7c0 + 0x18);
                  *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + 2;
                  uVar2 = FUN_200107c0((undefined4 *)(DAT_2003d7c0 + 0x18));
                  *(uint *)(DAT_2003d7c0 + 0x75c + DAT_2003d7c8 * 4) = uVar2;
                }
                else if (*(int *)(DAT_2003d7c0 + 8) == 4) {
                  piVar4 = (int *)(DAT_2003d7c0 + 0x18);
                  if (DAT_2003ddc0 == *(byte **)(DAT_2003d7c0 + 0x18)) {
                    iVar3 = FUN_20010820((uint)**(byte **)(DAT_2003d7c0 + 0x18));
                    *piVar4 = *piVar4 + iVar3;
                  }
                }
                else {
                  DAT_2003dd68 = 1;
                }
              }
            } while (DAT_2003dd68 == 0);
            if (DAT_2003dd68 == 0) {
              *(uint *)(DAT_2003d7c0 + 0x34) = (uint)**(byte **)(DAT_2003d7c0 + 0x18);
              *(int *)(DAT_2003d7c0 + 0x18) = *(int *)(DAT_2003d7c0 + 0x18) + 1;
              goto LAB_20010f35;
            }
          }
          else {
LAB_20010f35:
            if (DAT_2003dd68 == 0) {
              *(int *)(DAT_2003d7c0 + 0x70) =
                   *(int *)(DAT_2003d7c0 + 0x70) + *(int *)(DAT_2003d7c0 + 0x6c);
              iVar3 = *(int *)(DAT_2003d7c0 + 0x70);
              if (*(int *)(DAT_2003d7c0 + 0x74) <= iVar3) {
                *(int *)(DAT_2003d7c0 + 0x70) = iVar3 - *(int *)(DAT_2003d7c0 + 0x74);
                *(int *)(DAT_2003d7c0 + 0x60) = *(int *)(DAT_2003d7c0 + 0x60) + 1;
                if (*(int *)(DAT_2003d7c0 + 0x68) <= *(int *)(DAT_2003d7c0 + 0x60)) {
                  *(int *)(DAT_2003d7c0 + 0x60) = 0;
                  *(int *)(DAT_2003d7c0 + 100) = *(int *)(DAT_2003d7c0 + 100) + 1;
                }
                if (*(int *)(DAT_2003d7c0 + 0x28) != 0) {
                  _AIL_sequence_position_12(DAT_2003d7c0,&DAT_2003d7c8,&DAT_2003d7cc);
                  (**(code **)(DAT_2003d7c0 + 0x28))
                            (*(undefined4 *)(DAT_2003d7c0 + 4),DAT_2003d7c0,DAT_2003d7c8,
                             DAT_2003d7cc);
                }
              }
            }
          }
          iVar3 = *(int *)(DAT_2003d7c0 + 0x5c);
        }
        if (DAT_2003dd68 == 0) {
          if (*(int *)(DAT_2003d7c0 + 0x3c) != *(int *)(DAT_2003d7c0 + 0x40)) {
            *(int *)(DAT_2003d7c0 + 0x44) =
                 *(int *)(DAT_2003d7c0 + 0x44) + *(int *)(*(int *)(DAT_2003d7c0 + 4) + 8);
            do {
              if (*(int *)(DAT_2003d7c0 + 0x44) < *(int *)(DAT_2003d7c0 + 0x48)) break;
              *(int *)(DAT_2003d7c0 + 0x44) =
                   *(int *)(DAT_2003d7c0 + 0x44) - *(int *)(DAT_2003d7c0 + 0x48);
              iVar3 = *(int *)(DAT_2003d7c0 + 0x3c);
              if (iVar3 < *(int *)(DAT_2003d7c0 + 0x40)) {
                iVar3 = iVar3 + 1;
              }
              else {
                iVar3 = iVar3 + -1;
              }
              *(int *)(DAT_2003d7c0 + 0x3c) = iVar3;
            } while (*(int *)(DAT_2003d7c0 + 0x3c) != *(int *)(DAT_2003d7c0 + 0x40));
            if ((*(uint *)(DAT_2003d7c0 + 0x38) & 7) == 0) {
              FUN_20011a10(DAT_2003d7c0);
            }
          }
          if (*(int *)(DAT_2003d7c0 + 0x4c) != *(int *)(DAT_2003d7c0 + 0x50)) {
            *(int *)(DAT_2003d7c0 + 0x54) =
                 *(int *)(DAT_2003d7c0 + 0x54) + *(int *)(*(int *)(DAT_2003d7c0 + 4) + 8);
            do {
              if (*(int *)(DAT_2003d7c0 + 0x54) < *(int *)(DAT_2003d7c0 + 0x58)) break;
              *(int *)(DAT_2003d7c0 + 0x54) =
                   *(int *)(DAT_2003d7c0 + 0x54) - *(int *)(DAT_2003d7c0 + 0x58);
              iVar3 = *(int *)(DAT_2003d7c0 + 0x4c);
              if (iVar3 < *(int *)(DAT_2003d7c0 + 0x50)) {
                iVar3 = iVar3 + 1;
              }
              else {
                iVar3 = iVar3 + -1;
              }
              *(int *)(DAT_2003d7c0 + 0x4c) = iVar3;
            } while (*(int *)(DAT_2003d7c0 + 0x4c) != *(int *)(DAT_2003d7c0 + 0x50));
          }
        }
      }
      DAT_2003d7c0 = DAT_2003d7c0 + 0x82c;
    }
    FUN_20011150(&DAT_20036b64);
  }
  return;
}


