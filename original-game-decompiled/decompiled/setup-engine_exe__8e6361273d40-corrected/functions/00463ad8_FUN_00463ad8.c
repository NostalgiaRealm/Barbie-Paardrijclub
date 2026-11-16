
/* ==== FUN_00463ad8 @ 00463ad8 ==== 
 * signature: undefined __register FUN_00463ad8(void)
 * body: 00463ad8-00463c98
 */

void FUN_00463ad8(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  byte *pbVar7;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  int local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_18 = 0;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pbVar7 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffbc;
  iVar6 = DAT_0047f0ec[2];
  if (-1 < iVar6 + -1) {
    iVar5 = 0;
    do {
      piVar3 = (int *)FUN_0040b954(DAT_0047f0ec,iVar5);
      pbVar7 = (byte *)piVar3[7];
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar3[4],pbVar7,
                           (undefined *)piVar3[6],(undefined *)piVar3[5]);
      if (cVar1 != '\0') {
        FUN_004688ac(9,iVar5,extraout_ECX);
        FUN_004662ac((byte *)piVar3[9]);
        FUN_00467f7c(piVar3[1],(int *)&local_8);
        FUN_00467f7c(piVar3[2],(int *)&local_c);
        FUN_00467f7c(piVar3[3],(int *)&local_10);
        FUN_00467f7c(*piVar3,(int *)&local_14);
        if ((local_c != (undefined *)0x0) && ((*(byte *)(piVar3 + 0xf) & 0x10) != 0)) {
          if ((*(byte *)(piVar3 + 0xf) & 1) == 0) goto LAB_00463bca;
          uVar4 = FUN_0042d10c(local_8,local_c,local_14);
          cVar1 = (char)uVar4;
          while (cVar1 == '\0') {
LAB_00463bca:
            bVar2 = FUN_0042d1c8(local_8,local_c,local_10,local_14);
            if (bVar2) break;
            FUN_00454a58(0x30,local_14,&local_18);
            cVar1 = FUN_00460b90(local_18,DAT_0047ec08);
          }
        }
        if ((*(byte *)(piVar3 + 0xf) & 4) != 0) {
          pbVar7 = (byte *)0x0;
          local_20 = local_14;
          local_1c = local_8;
          FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x85,(int *)&local_20,0,1);
        }
        if ((*(byte *)(piVar3 + 0xf) & 8) != 0) {
          pbVar7 = (byte *)0x1;
          local_20 = local_14;
          local_1c = local_8;
          FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x85,(int *)&local_20,1,1);
        }
        if (((*(byte *)(piVar3 + 0xf) & 2) != 0) && (local_c != (undefined *)0x0)) {
          pbVar7 = (byte *)0x0;
          local_2c = local_14;
          local_28 = local_8;
          local_24 = local_c;
          FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x84,(int *)&local_2c,0,2);
        }
        FUN_004662b4((byte *)piVar3[8]);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_00460b34(1000);
  *in_FS_OFFSET = pbVar7;
  FUN_004034a4(&local_18,5);
  return;
}


