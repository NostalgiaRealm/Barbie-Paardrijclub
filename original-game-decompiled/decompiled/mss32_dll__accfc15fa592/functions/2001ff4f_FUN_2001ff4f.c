
/* ==== FUN_2001ff4f @ 2001ff4f ==== 
 * signature: undefined4 __fastcall FUN_2001ff4f(undefined4 param_1, uint param_2)
 * body: 2001ff4f-2001ff60
 */

undefined4 __fastcall FUN_2001ff4f(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_EBX;
  char *unaff_ESI;
  int *piVar12;
  int *piVar13;
  int unaff_EDI;
  undefined4 *puVar14;
  bool bVar15;
  byte *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *piStack00000020;
  int *piStack00000024;
  uint in_stack_00000028;
  int *in_stack_0000002c;
  LPCVOID in_stack_00000030;
  char *in_stack_00000034;
  undefined4 *puStack00000038;
  int *in_stack_0000003c;
  uint *in_stack_00000040;
  int in_stack_00000044;
  int *in_stack_00000048;
  char *in_stack_0000004c;
  uint in_stack_00000050;
  int in_stack_00000054;
  int *in_stack_00000ba4;
  undefined4 *in_stack_00000ba8;
  int *in_stack_00000bac;
  
code_r0x2001ff4f:
  *(uint *)(&stack0x0000079c + param_2 * 4) = (uint)in_stack_00000010[2];
  goto LAB_2001ff9d;
code_r0x2001fe3e:
  unaff_EBX = bVar1 & 0xf0;
  param_2 = uVar5 & 0xf;
  if (unaff_EBX == 0x90) {
    if (param_2 == 9) {
      (&stack0x0000011c)[in_stack_00000010[1]] = 1;
    }
    else {
      iVar4 = (uint)in_stack_00000010[1] + *(int *)(&stack0x0000059c + param_2 * 4);
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (0x7f < iVar4) {
        iVar4 = 0x7f;
      }
      *(undefined1 *)
       (*(int *)(&stack0x0000005c + param_2 * 4) * 0x80 + iVar4 + (int)in_stack_00000030) = 1;
    }
    iVar4 = *(int *)(&stack0x0000039c + param_2 * 4);
    iVar2 = *(int *)(&stack0x0000019c + param_2 * 4);
    (&stack0x0000009c)[*(int *)(&stack0x0000005c + param_2 * 4)] = 1;
    *(undefined1 *)(iVar4 * 0x80 + iVar2 + in_stack_00000044) = 1;
    goto LAB_2001ff9d;
  }
  if (unaff_EBX != 0xb0) {
    if (unaff_EBX == 0xc0) {
      *(uint *)(&stack0x0000005c + param_2 * 4) = (uint)in_stack_00000010[1];
    }
    goto LAB_2001ff9d;
  }
  switch(in_stack_00000010[1]) {
  case 0:
    *(uint *)(&stack0x0000039c + param_2 * 4) = (uint)in_stack_00000010[2];
  default:
LAB_2001ff9d:
    iVar4 = FUN_20010820(unaff_EBX);
    in_stack_00000010 = in_stack_00000010 + iVar4;
    if (unaff_EBX == 0x90) {
      FUN_200107c0(&stack0x00000010);
    }
LAB_20020000:
    if (unaff_EDI == 0) goto LAB_2001fe00;
    while( true ) {
      iVar4 = FUN_200107f0(*(uint *)(unaff_ESI + 4));
      unaff_ESI = unaff_ESI + iVar4 + 8;
      if (in_stack_0000004c <= unaff_ESI) break;
LAB_2001fde1:
      iVar4 = FUN_2000b3f0(unaff_ESI,&DAT_20037940,4);
      if (iVar4 == 0) goto code_r0x2001fdf7;
    }
LAB_20020021:
    in_stack_0000002c = (int *)((int)in_stack_0000002c + 1);
    while( true ) {
      pcVar3 = FUN_200108e0(in_stack_00000034,(int)in_stack_0000002c);
      if (pcVar3 != (char *)0x0) goto code_r0x2001fdc5;
      in_stack_0000003c = in_stack_0000003c + -1;
      bVar15 = in_stack_00000028 == 0;
      in_stack_00000028 = in_stack_00000028 - 1;
      if (bVar15) break;
      in_stack_00000034 = (char *)*in_stack_0000003c;
      iVar4 = FUN_2000b3f0(in_stack_00000034,&DAT_2003791c,4);
      if ((iVar4 != 0) || (iVar4 = FUN_2000b3f0(in_stack_00000034 + 8,&DAT_20037924,4), iVar4 != 0))
      {
        _AIL_set_error_4(s_Not_an_XMI_file__2003792c);
        uVar6 = FUN_2002064d();
        return uVar6;
      }
      in_stack_0000002c = (int *)0x0;
      uVar5 = in_stack_00000ba4[1];
      piVar13 = in_stack_00000ba4;
      piVar9 = in_stack_00000014;
      for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar9 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar9 = piVar9 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar9 = (char)*piVar13;
        piVar13 = (int *)((int)piVar13 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
    }
    in_stack_0000002c = (int *)0x0;
    piVar13 = (int *)((in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8 +
                     (int)in_stack_00000014);
    piStack00000024 = in_stack_00000014 + 3;
    for (piVar9 = piStack00000024; piVar12 = piStack00000024, piVar9 < piVar13;
        piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8)) {
      if (*piVar9 == 0x686c6f63) {
        in_stack_0000002c = piVar9 + 2;
      }
    }
    break;
  case 6:
    if ((*(int *)(&stack0x0000079c + param_2 * 4) == 2) &&
       (*(int *)(&stack0x0000099c + param_2 * 4) == 0)) {
      *(uint *)(&stack0x0000059c + param_2 * 4) = in_stack_00000010[2] - 0x40;
    }
    goto LAB_2001ff9d;
  case 0x20:
    *(uint *)(&stack0x0000019c + param_2 * 4) = (uint)in_stack_00000010[2];
    goto LAB_2001ff9d;
  case 100:
    goto code_r0x2001ff4f;
  case 0x65:
    *(uint *)(&stack0x0000099c + param_2 * 4) = (uint)in_stack_00000010[2];
    goto LAB_2001ff9d;
  case 0x72:
    bVar1 = in_stack_00000010[2];
    *(undefined4 *)(&stack0x0000039c + param_2 * 4) = 0;
    *(uint *)(&stack0x0000019c + param_2 * 4) = (uint)bVar1;
    goto LAB_2001ff9d;
  }
  for (; piVar12 < piVar13; piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8)) {
    if (*piVar12 == 0x6c627470) {
      in_stack_0000001c = piVar12 + 2;
      in_stack_00000040 = (uint *)(piVar12[2] + (int)in_stack_0000001c);
      break;
    }
  }
  puStack00000038 = _AIL_mem_alloc_lock_4(in_stack_0000001c[1]);
  if (puStack00000038 == (undefined4 *)0x0) {
    _AIL_mem_free_lock_4(in_stack_00000030);
    _AIL_mem_free_lock_4(in_stack_00000014);
    uVar6 = FUN_2002064d();
    return uVar6;
  }
  uVar5 = in_stack_0000001c[1];
  puVar14 = puStack00000038;
  for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar14 = 0;
    puVar14 = (undefined4 *)((int)puVar14 + 1);
  }
  piStack00000020 = piStack00000024;
  if (piStack00000024 <
      (int *)((int)in_stack_00000014 + (in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8)) {
    do {
      if (((*piStack00000020 == 0x5453494c) && (piStack00000020[2] == 0x736e696c)) &&
         (in_stack_00000018 = piStack00000020 + 3,
         in_stack_00000018 <
         (int *)((int)piStack00000020 + piStack00000020[1] + (piStack00000020[1] & 1U) + 8))) {
        do {
          if ((*in_stack_00000018 == 0x5453494c) && (in_stack_00000018[2] == 0x20736e69)) {
            bVar15 = false;
            in_stack_00000028 = 0;
            piVar9 = (int *)((in_stack_00000018[1] & 1U) + in_stack_00000018[1] + 8 +
                            (int)in_stack_00000018);
            piVar13 = in_stack_00000018 + 3;
            for (piVar12 = piVar13; piVar12 < piVar9;
                piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8)) {
              if (*piVar12 == 0x68736e69) {
                in_stack_0000004c = (char *)piVar12[2];
                in_stack_00000050 = piVar12[3];
                in_stack_00000054 = piVar12[4];
                in_stack_00000028 = (uint)((in_stack_00000050 & 0x80000000) != 0);
                if ((&stack0x0000009c)[in_stack_00000054] == '\0') {
                  bVar15 = true;
                }
                if (*(char *)((in_stack_00000050 & 0x3fff) + in_stack_00000044) == '\0') {
                  bVar15 = true;
                }
              }
              in_stack_0000003c = piVar13;
            }
            if (!bVar15) {
              if (piVar13 < piVar9) {
                do {
                  if (((*piVar13 == 0x5453494c) && (piVar13[2] == 0x6e67726c)) &&
                     (piVar9 = piVar13 + 3,
                     piVar9 < (int *)((int)piVar13 + piVar13[1] + (piVar13[1] & 1U) + 8))) {
                    do {
                      if ((*piVar9 == 0x5453494c) && (piVar9[2] == 0x206e6772)) {
                        in_stack_00000010 = (byte *)0x0;
                        in_stack_00000048 = (int *)((int)piVar9 + piVar9[1] + (piVar9[1] & 1U) + 8);
                        piVar12 = piVar9 + 3;
                        for (piVar10 = piVar12; piVar10 < in_stack_00000048;
                            piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
                          if (*piVar10 == 0x686e6772) {
                            pcVar3 = (char *)(uint)*(ushort *)(piVar10 + 2);
                            in_stack_00000034 = (char *)(uint)*(ushort *)((int)piVar10 + 10);
                            if (pcVar3 <= in_stack_00000034) {
                              while (in_stack_00000028 != 0) {
                                if ((&stack0x0000011c)[(int)pcVar3] != '\0') goto LAB_20020340;
LAB_20020335:
                                pcVar3 = pcVar3 + 1;
                                if ((int)in_stack_00000034 < (int)pcVar3) goto LAB_20020348;
                              }
                              if ((pcVar3 + in_stack_00000054 * 0x80)[(int)in_stack_00000030] ==
                                  '\0') goto LAB_20020335;
LAB_20020340:
                              in_stack_00000010 = (byte *)0x1;
                            }
                          }
LAB_20020348:
                        }
                        if ((in_stack_00000010 != (byte *)0x0) && (piVar12 < in_stack_00000048)) {
                          do {
                            if (*piVar12 == 0x6b6e6c77) {
                              *(undefined1 *)(piVar12[4] + (int)puStack00000038) = 1;
                            }
                            piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8);
                          } while (piVar12 < (int *)((int)piVar9 + piVar9[1] + (piVar9[1] & 1U) + 8)
                                  );
                        }
                      }
                      piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8);
                    } while (piVar9 < (int *)((int)piVar13 + piVar13[1] + (piVar13[1] & 1U) + 8));
                  }
                  piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8);
                  if ((int *)((int)in_stack_00000018 +
                             (in_stack_00000018[1] & 1U) + in_stack_00000018[1] + 8) <= piVar13)
                  break;
                } while( true );
              }
              goto LAB_200203f9;
            }
            FUN_2001f420(in_stack_00000018,in_stack_00000014);
            if (in_stack_0000002c != (int *)0x0) {
              *in_stack_0000002c = *in_stack_0000002c + -1;
            }
          }
          else {
LAB_200203f9:
            in_stack_00000018 =
                 (int *)((int)in_stack_00000018 +
                        (in_stack_00000018[1] & 1U) + in_stack_00000018[1] + 8);
          }
        } while (in_stack_00000018 <
                 (int *)((int)piStack00000020 + piStack00000020[1] + (piStack00000020[1] & 1U) + 8))
        ;
      }
      piStack00000020 =
           (int *)((int)piStack00000020 + (piStack00000020[1] & 1U) + piStack00000020[1] + 8);
    } while (piStack00000020 <
             (int *)((int)in_stack_00000014 + (in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8
                    ));
  }
  piVar13 = piStack00000024;
  do {
    if ((int *)((in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8 + (int)in_stack_00000014) <=
        piVar13) {
LAB_200204b5:
      uVar5 = 0;
      if (in_stack_0000001c[1] != 0) {
        do {
          if (*(char *)((int)puStack00000038 + uVar5) == '\0') {
            in_stack_00000040[uVar5] = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)in_stack_0000001c[1]);
      }
      piVar13 = piStack00000024;
      if ((int *)((int)in_stack_00000014 + (in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8)
          <= piStack00000024) goto LAB_20020600;
      do {
        if (((*piVar13 == 0x5453494c) && (piVar13[2] == 0x6c707677)) &&
           (piVar9 = piVar13 + 3,
           piVar9 < (int *)((int)piVar13 + piVar13[1] + (piVar13[1] & 1U) + 8))) {
          do {
            if ((*piVar9 == 0x5453494c) && (piVar9[2] == 0x65766177)) {
              uVar11 = 0;
              uVar5 = (-0xc - (int)piVar13) + (int)piVar9;
              uVar8 = in_stack_0000001c[1];
              puVar7 = in_stack_00000040;
              if (uVar8 != 0) {
                do {
                  if (*puVar7 == uVar5) break;
                  uVar11 = uVar11 + 1;
                  puVar7 = puVar7 + 1;
                } while (uVar11 < uVar8);
                if (uVar8 != uVar11) goto LAB_200205b0;
              }
              uVar8 = 0;
              iVar4 = FUN_2001f420(piVar9,in_stack_00000014);
              if (in_stack_0000001c[1] != 0) {
                do {
                  if ((*(char *)(uVar8 + (int)puStack00000038) != '\0') &&
                     (uVar5 < in_stack_00000040[uVar8])) {
                    in_stack_00000040[uVar8] = in_stack_00000040[uVar8] - iVar4;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < (uint)in_stack_0000001c[1]);
              }
            }
            else {
LAB_200205b0:
              piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8);
            }
          } while (piVar9 < (int *)((int)piVar13 + piVar13[1] + (piVar13[1] & 1U) + 8));
        }
        piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8);
        if ((int *)((int)in_stack_00000014 + (in_stack_00000014[1] & 1U) + in_stack_00000014[1] + 8)
            <= piVar13) {
LAB_20020600:
          _AIL_mem_free_lock_4(in_stack_00000030);
          _AIL_mem_free_lock_4(puStack00000038);
          if (in_stack_00000bac != (int *)0x0) {
            *in_stack_00000bac = in_stack_00000014[1];
          }
          if (in_stack_00000ba8 == (undefined4 *)0x0) {
            _AIL_mem_free_lock_4(in_stack_00000014);
          }
          else {
            *in_stack_00000ba8 = in_stack_00000014;
          }
          return 1;
        }
      } while( true );
    }
    if (*piVar13 == 0x6c627470) {
      in_stack_0000001c = piVar13 + 2;
      in_stack_00000040 = (uint *)(piVar13[2] + (int)in_stack_0000001c);
      goto LAB_200204b5;
    }
    piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8);
  } while( true );
code_r0x2001fdc5:
  unaff_ESI = pcVar3 + 0xc;
  iVar4 = FUN_200107f0(*(uint *)(pcVar3 + 4));
  in_stack_0000004c = unaff_ESI + iVar4 + -4;
  if (unaff_ESI < in_stack_0000004c) goto LAB_2001fde1;
  goto LAB_20020021;
code_r0x2001fdf7:
  in_stack_00000010 = (byte *)(unaff_ESI + 8);
  unaff_EDI = 0;
LAB_2001fe00:
  bVar1 = *in_stack_00000010;
  uVar5 = (uint)bVar1;
  if (bVar1 < 0x80) {
    in_stack_00000010 = in_stack_00000010 + 1;
    goto LAB_20020000;
  }
  if ((uVar5 == 0xf0) || (uVar5 == 0xf7)) {
    in_stack_00000010 = in_stack_00000010 + 1;
    uVar5 = FUN_200107c0(&stack0x00000010);
  }
  else {
    if (uVar5 != 0xff) goto code_r0x2001fe3e;
    bVar1 = in_stack_00000010[1];
    in_stack_00000010 = in_stack_00000010 + 2;
    uVar5 = FUN_200107c0(&stack0x00000010);
    if (bVar1 == 0x2f) {
      unaff_EDI = 1;
      goto LAB_20020000;
    }
  }
  in_stack_00000010 = in_stack_00000010 + uVar5;
  goto LAB_20020000;
}


