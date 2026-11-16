
/* ==== FUN_0046c2dc @ 0046c2dc ==== 
 * signature: undefined __register FUN_0046c2dc(int * param_1)
 * body: 0046c2dc-0046c7e0
 */

void FUN_0046c2dc(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  ushort uVar7;
  int *piVar8;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  uint local_18;
  undefined1 local_14;
  undefined4 *local_10;
  LPCSTR local_c;
  int *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_c = (LPCSTR)0x0;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc0;
  local_8 = param_1;
LAB_0046c2fe:
  do {
    cVar1 = (char)local_8[0x6b];
    if (cVar1 == '\x01') {
      cVar1 = FUN_0045fd10((int)DAT_0047ee8c);
      if (cVar1 == '\0') {
        FUN_0040925c();
      }
      TForm_get_Caption((int *)DAT_0047ee8c[0x71],(int *)&local_c);
      FUN_004034d4(&DAT_0047f128,(undefined4 *)local_c);
      TForm_get_Caption((int *)DAT_0047ee8c[0x74],(int *)&local_c);
      FUN_0042d5b8(local_c,(int *)&local_10);
      FUN_004034d4(&DAT_0047f12c,local_10);
      DAT_0047f130 = TCheckBox_get_Checked(DAT_0047ee8c[0x75]);
      DAT_0047f134 = FUN_0045d614((int)DAT_0047ee8c);
      FUN_0045d838((int)DAT_0047ee8c,DAT_0047f138,'\0');
      FUN_0045d9a8((int)DAT_0047ee8c,DAT_0047f13c,'\0');
      if (DAT_0047ef10 != (undefined *)0x0) {
        FUN_00466898(DAT_0047ef10);
      }
      TForm_set_Caption((int *)DAT_0047ee8c[0x8d],(uint *)0x0);
      TRichEditViewer_set_UseRichEdit((int *)DAT_0047ee8c[0x8d],'\0');
      TForm_set_Caption((int *)DAT_0047ee8c[0x7f],(uint *)0x0);
      TRichEditViewer_set_UseRichEdit((int *)DAT_0047ee8c[0x7f],'\0');
    }
    else if (cVar1 == '\x02') {
      FUN_0046bf3c();
    }
    else if (cVar1 == '\x03') {
      if (DAT_0047f149 == '\0') {
        FUN_0046c208();
      }
      else if (DAT_0047f080 == '\0') {
        if ((DAT_0047ef17 == 0) && (*(char *)(DAT_0047ee8c[0x88] + 0x101) != '\0')) {
          DAT_0047f14a = 1;
        }
        else {
          DAT_0047f14a = 0;
        }
      }
      else if (DAT_0047f080 == '\x01') {
        if (DAT_0047ef17 == 0) {
          uVar7 = 4;
          FUN_0045b490(CONCAT31((int3)((uint)local_8 >> 8),0x4d),(int *)&local_10);
          iVar3 = FUN_0042cd18((undefined *)local_10,(undefined *)0x0,
                               CONCAT31((int3)((uint)extraout_ECX >> 8),1),uVar7);
          if (iVar3 == 6) {
            DAT_0047f14a = 1;
            goto LAB_0046c4c2;
          }
        }
        DAT_0047f14a = 0;
      }
      else if (DAT_0047f080 == '\x02') {
        DAT_0047f14a = DAT_0047ef17 ^ 1;
      }
    }
LAB_0046c4c2:
    *(char *)(local_8 + 0x6b) = (char)local_8[0x6b] + '\x01';
    if (DAT_0047f178 != 0) {
      local_20 = 0x46c7f8;
      local_1c = 0xb;
      local_18 = (uint)*(byte *)(local_8 + 0x6b);
      local_14 = 0;
      FUN_004798b4(DAT_0047f178,DelphiKnownData_0046c7ef + 0x19,(int)&local_20,'\0',1);
    }
    cVar1 = (char)local_8[0x6b];
    if (cVar1 == '\x01') {
      FUN_004245ac((int)DAT_0047e624);
      DAT_0047ee8c = (int *)TWizardForm_virtual_9
                                      ((int *)(DelphiKnownData_0045aa90 + 0x34),
                                       CONCAT31((int3)((uint)extraout_EDX >> 8),1),DAT_0047e624);
      uVar2 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
      if (DAT_0047f178 != 0) {
        local_28 = 0;
        local_24 = 0xb;
        FUN_004798b4(DAT_0047f178,DelphiKnownData_0046c7ef + 0x31,(int)&local_28,'\0',0);
        uVar2 = extraout_ECX_01;
        uVar5 = extraout_EDX_01;
      }
      if (DAT_0047f080 == '\0') {
        FUN_004231d4(DAT_0047ee8c,uVar5,uVar2);
        goto LAB_0046c7c3;
      }
      if (DAT_0047f080 == '\x01') {
        *(undefined1 *)(DAT_0047ee8c + 0xba) = 0xb;
        FUN_0045e304(DAT_0047ee8c);
        FUN_004231d4(DAT_0047ee8c,extraout_EDX_02,extraout_ECX_02);
      }
      goto LAB_0046c2fe;
    }
    if (cVar1 == '\x02') {
      FUN_004245ac((int)DAT_0047e624);
      uVar2 = (**(code **)(*local_8 + 0x50))();
      if ((DAT_0047f080 != '\0') &&
         (uVar2 = FUN_00468678(uVar2,extraout_EDX_03,extraout_ECX_03), (char)uVar2 != '\0')) {
        uVar7 = 0;
        FUN_0045b490(CONCAT31((int3)((uint)uVar2 >> 8),0x6e),(int *)&local_10);
        FUN_0042cd18((undefined *)local_10,(undefined *)0x0,
                     CONCAT31((int3)((uint)extraout_ECX_04 >> 8),3),uVar7);
        FUN_0040925c();
      }
      FUN_0046543c();
      goto LAB_0046c7c3;
    }
    if (cVar1 != '\x03') {
      if (cVar1 == '\x04') {
        FUN_00424a78();
      }
      goto LAB_0046c7c3;
    }
    if (DAT_0047f149 == '\0') {
      FUN_0045d1c8((int)DAT_0047ee8c,DAT_0047f138,DAT_0047f13c);
      unaff_EBX = (int *)DAT_0047ee8c[0xa7];
      iVar3 = (**(code **)(*(int *)unaff_EBX[0x3f] + 0x10))();
      TLabel_set_Visible(unaff_EBX,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),0 < iVar3),
                         extraout_ECX_07);
    }
    else if (DAT_0047ef17 == 0) {
      FUN_0045b490(CONCAT31((int3)((uint)local_8 >> 8),0x4c),(int *)&local_10);
      FUN_0045d100((int)DAT_0047ee8c,(int)local_10);
      TLabel_set_Visible((int *)DAT_0047ee8c[0x88],CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),
                         extraout_ECX_05);
      TLabel_set_Visible((int *)DAT_0047ee8c[0x89],CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),
                         extraout_ECX_06);
    }
    if (DAT_0047f080 == '\0') {
      bVar6 = DAT_0047f118 == (uint *)0x0;
      piVar4 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar6);
      if ((!bVar6) && (DAT_0047f178 != 0)) {
        local_20 = 0x46c83c;
        local_1c = 0xb;
        local_18 = 0xc;
        local_14 = 0;
        piVar8 = piVar4;
        piVar4 = (int *)FUN_004799bc(DAT_0047f178,DelphiKnownData_0046c7ef + 0x5d,(int)&local_20,
                                     bVar6,'\0',1);
      }
      if ((char)piVar4 == '\0') {
        TRichEditViewer_set_UseRichEdit((int *)DAT_0047ee8c[0x8e],'\x01');
        FUN_004500b4((int *)DAT_0047ee8c[0x8e],DAT_0047f118);
        *(undefined1 *)(DAT_0047ee8c + 0xba) = 0xc;
        goto LAB_0046c791;
      }
      if (((DAT_0047f149 == '\0') || (DAT_0047ef17 != 0)) && ((DAT_0047f089 & 1) != 0)) {
        unaff_EBX = (int *)CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      else {
        unaff_EBX = (int *)0x0;
      }
      if (((char)unaff_EBX == '\0') && (DAT_0047f178 != 0)) {
        local_20 = 0x46c83c;
        local_1c = 0xb;
        local_18 = 0xd;
        local_14 = 0;
        piVar8 = unaff_EBX;
        unaff_EBX = (int *)FUN_004799bc(DAT_0047f178,DelphiKnownData_0046c7ef + 0x5d,(int)&local_20,
                                        0,'\0',1);
      }
      if ((char)unaff_EBX == '\0') {
        *(undefined1 *)(DAT_0047ee8c + 0xba) = 0xd;
LAB_0046c791:
        FUN_004245ac((int)DAT_0047e624);
        (**(code **)(*local_8 + 0x50))();
        FUN_0045e304(DAT_0047ee8c);
        FUN_004231d4(DAT_0047ee8c,extraout_EDX_07,extraout_ECX_08);
LAB_0046c7c3:
        *in_FS_OFFSET = piVar8;
        FUN_00403484((int *)&local_10);
        FUN_00403484((int *)&local_c);
        return;
      }
    }
  } while( true );
}


