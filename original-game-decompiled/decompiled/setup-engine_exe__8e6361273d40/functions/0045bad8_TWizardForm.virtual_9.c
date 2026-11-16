
/* ==== TWizardForm.virtual_9 @ 0045bad8 ==== 
 * signature: undefined __register TWizardForm.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0045bad8-0045c741
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.virtual_9 */

void TWizardForm_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined3 uVar7;
  HWND hWnd;
  HMENU hMenu;
  LPCSTR lpNewItem;
  int iVar6;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined1 *extraout_ECX_25;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 uVar8;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  WPARAM WVar9;
  undefined4 *in_FS_OFFSET;
  bool bVar10;
  char cVar11;
  byte bVar12;
  undefined1 uVar13;
  byte bVar14;
  BOOL bRevert;
  undefined1 *puVar15;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  uint *local_30;
  int local_2c;
  WPARAM local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  puVar15 = &stack0xfffffffc;
  local_30 = (uint *)0x0;
  local_18 = 0;
  local_1c = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_50 = (code *)0x45bafe;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffb4,in_stack_ffffffb8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_9 = (undefined1)param_2;
  pcStack_54 = thunk_FUN_004030e8;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  pcStack_50 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  TForm_virtual_9(param_1,0,param_3);
  iVar2 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  local_8[0xb4] = iVar2;
  iVar2 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)local_8 >> 8),1),extraout_ECX_01);
  local_8[0xb0] = iVar2;
  iVar2 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)local_8 >> 8),1),extraout_ECX_02);
  local_8[0xb1] = iVar2;
  iVar2 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)local_8 >> 8),1),extraout_ECX_03);
  local_8[0xb2] = iVar2;
  iVar2 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)local_8 >> 8),1),extraout_ECX_04);
  local_8[0xb3] = iVar2;
  FUN_0046b458(local_8,local_8 + 0xb8,local_8 + 0xb9);
  FUN_0046b1d0(*(int **)(local_8[0x7e] + 0x44),DAT_0047f09c,DAT_0047f0c0,0xc,(undefined4 *)0x0);
  TFont_set_Style(*(int **)(local_8[0x7e] + 0x44),1);
  TFont_set_Style(*(int **)(local_8[0x83] + 0x44),1);
  if ((DAT_0047f088 & 1) == 0) {
    FUN_00454a58(0x8e,DAT_0047ef94,(int *)&local_30);
    TForm_set_Caption(local_8,local_30);
  }
  else {
    TForm_set_Caption(local_8,DAT_0047ed90);
  }
  if ((DAT_0047f088 & 1) == 0) {
    iVar2 = TForm_get_ClientWidth(local_8);
    iVar3 = TForm_get_ClientHeight(local_8);
    TForm_set_BorderIcons(local_8,*(byte *)(local_8 + 0x44) | 2);
    TForm_set_BorderStyle(local_8,'\x01');
    TForm_set_ClientWidth(local_8,iVar2);
    TForm_set_ClientHeight(local_8,iVar3);
  }
  iVar2 = FUN_0045b9ec();
  local_14 = FUN_0045b5a8((int)local_8,10);
  TControl_set_Width((int *)local_8[0x6d],iVar2);
  TControl_set_Width((int *)local_8[0x6c],iVar2);
  TControl_set_Width((int *)local_8[0x6b],iVar2);
  iVar3 = TForm_get_ClientWidth(local_8);
  iVar3 = (iVar3 - local_14) - iVar2;
  TControl_set_Left((int *)local_8[0x6b],iVar3);
  iVar3 = (iVar3 - local_14) - iVar2;
  TControl_set_Left((int *)local_8[0x6c],iVar3);
  uVar4 = TControl_set_Left((int *)local_8[0x6d],iVar3 - iVar2);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0xb0),(int *)&local_30);
  FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x13));
  TForm_set_Caption((int *)local_8[0x7e],local_30);
  FUN_0045b5c8(local_8,(int *)local_8[0x7e]);
  uVar4 = FUN_0045b5f8(local_8,(int *)local_8[0x8b],
                       (*(int *)(local_8[0x7e] + 0x28) + *(int *)(local_8[0x7e] + 0x30)) -
                       ((int *)local_8[0x8b])[10]);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0xb1),(int *)&local_30);
  FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x1f));
  FUN_00403600((int *)&local_30,DAT_0047ebc4);
  uVar4 = TForm_set_Caption((int *)local_8[0x8b],local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x5d),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x8c],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x8c]);
  FUN_0045b5f8(local_8,(int *)local_8[0x8d],iVar2);
  TForm_set_Caption((int *)local_8[0x9a],DAT_0047ecd8);
  TForm_set_Caption((int *)local_8[0x9b],DAT_0047ece4);
  TForm_set_Caption((int *)local_8[0x77],DAT_0047ed14);
  TForm_set_Caption((int *)local_8[0x79],DAT_0047ed0c);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x77]);
  TControl_set_Top((int *)local_8[0x79],((int *)local_8[0x79])[10] + iVar2);
  iVar3 = FUN_0045b5c8(local_8,(int *)local_8[0x79]);
  TControl_set_Top((int *)local_8[0x78],((int *)local_8[0x78])[10] + iVar2 + iVar3);
  TForm_set_Caption((int *)local_8[0x80],DAT_0047ecb4);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x80]);
  FUN_0045b5f8(local_8,(int *)local_8[0x7f],iVar2);
  TForm_set_Caption((int *)local_8[0x9c],DAT_0047ee1c);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x9c]);
  TControl_set_Top((int *)local_8[0x9d],((int *)local_8[0x9d])[10] + iVar2);
  TControl_set_Top((int *)local_8[0x9e],((int *)local_8[0x9e])[10] + iVar2);
  TForm_set_Caption((int *)local_8[0x9e],DAT_0047ee24);
  iVar3 = FUN_0045b5c8(local_8,(int *)local_8[0x9e]);
  iVar2 = iVar2 + iVar3;
  TControl_set_Top((int *)local_8[0x9f],((int *)local_8[0x9f])[10] + iVar2);
  if (DAT_0047f148 == '\0') {
    TLabel_set_Visible((int *)local_8[0xa4],0,extraout_ECX_05);
    uVar4 = TLabel_set_Visible((int *)local_8[0xa5],0,extraout_ECX_06);
  }
  else {
    TControl_set_Top((int *)local_8[0xa4],((int *)local_8[0xa4])[10] + iVar2);
    TForm_set_Caption((int *)local_8[0xa4],DAT_0047ee28);
    iVar3 = FUN_0045b5c8(local_8,(int *)local_8[0xa4]);
    uVar4 = TControl_set_Top((int *)local_8[0xa5],((int *)local_8[0xa5])[10] + iVar2 + iVar3);
  }
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x7f),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x96],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x96]);
  TControl_set_Top((int *)local_8[0x71],((int *)local_8[0x71])[10] + iVar2);
  uVar4 = FUN_0045b5f8(local_8,(int *)local_8[0x72],iVar2);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x24),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x70],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x70]);
  FUN_0045b490(CONCAT31((int3)((uint)iVar2 >> 8),0x7b),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x98],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x98]);
  TControl_set_Top((int *)local_8[0x7b],((int *)local_8[0x7b])[10] + iVar2);
  uVar4 = FUN_0045b5f8(local_8,(int *)local_8[0x90],iVar2);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x1a),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x91],local_30);
  puVar5 = (undefined4 *)FUN_0045b5c8(local_8,(int *)local_8[0x91]);
  if ((DAT_0047f14b != '\0') && (puVar5 = DAT_0047f0d0, DAT_0047f0d0[2] == 1)) {
    TLabel_set_Visible((int *)local_8[0x7b],0,extraout_ECX_07);
    puVar5 = (undefined4 *)
             FUN_0045b5f8(local_8,(int *)local_8[0x90],
                          *(int *)(local_8[0x7b] + 0x28) - ((int *)local_8[0x90])[10]);
  }
  FUN_0045b490(CONCAT31((int3)((uint)puVar5 >> 8),0x84),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x97],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x97]);
  TControl_set_Top((int *)local_8[0x74],((int *)local_8[0x74])[10] + iVar2);
  FUN_0045b5f8(local_8,(int *)local_8[0x76],iVar2);
  if (DAT_0047f14e == '\0') {
    uVar4 = TForm_set_Caption((int *)local_8[0x75],DAT_0047ecec);
  }
  else {
    uVar4 = TForm_set_Caption((int *)local_8[0x75],DAT_0047ecf0);
  }
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x86),(int *)&local_30);
  TForm_set_Caption((int *)local_8[0x99],local_30);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x99]);
  FUN_0045b5f8(local_8,(int *)local_8[0xa6],iVar2);
  TListBox_set_BorderStyle((int *)local_8[0xa6],'\0');
  iVar2 = FUN_0045b5b8((int)local_8,0x16);
  piVar1 = (int *)local_8[0xa6];
  piVar1[0x55] = iVar2;
  TNewCheckListBox_set_ShowLines(piVar1,(DAT_0047f08b & 0x40) != 0);
  TForm_set_Caption((int *)local_8[0x8f],DAT_0047ecac);
  iVar2 = FUN_0045b5c8(local_8,(int *)local_8[0x8f]);
  FUN_0045b5f8(local_8,(int *)local_8[0x8e],iVar2);
  FUN_0046b1d0(*(int **)(local_8[0xa2] + 0x44),DAT_0047f09c,DAT_0047f0c0,0xc,(undefined4 *)0x0);
  uVar4 = TFont_set_Style(*(int **)(local_8[0xa2] + 0x44),1);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x49),(int *)&local_30);
  FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x13));
  TForm_set_Caption((int *)local_8[0xa2],local_30);
  FUN_0045b5c8(local_8,(int *)local_8[0xa2]);
  uVar4 = TControl_set_Top((int *)local_8[0x87],
                           *(int *)(local_8[0xa2] + 0x28) + *(int *)(local_8[0xa2] + 0x30));
  uVar7 = (undefined3)((uint)uVar4 >> 8);
  if (DAT_0047f142 == '\0') {
    FUN_0045b490(CONCAT31(uVar7,0x4b),&local_18);
  }
  else {
    FUN_0045b490(CONCAT31(uVar7,0x4a),&local_18);
  }
  FUN_00403518((int *)&local_30,local_18);
  FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x1f));
  FUN_00403600((int *)&local_30,DAT_0047ebc0);
  FUN_0045d100((int)local_8,(int)local_30);
  TForm_set_Caption((int *)local_8[0x88],DAT_0047ee70);
  TForm_set_Caption((int *)local_8[0x89],DAT_0047ecf4);
  uVar4 = FUN_0045b5b8((int)local_8,0x16);
  *(undefined4 *)(local_8[0xa7] + 0x154) = uVar4;
  FUN_004034d4((int *)&DAT_0047ee90,DAT_0047ecdc);
  FUN_004034d4((int *)&DAT_0047ee94,DAT_0047ed10);
  FUN_004034d4((int *)&DAT_0047ee98,DAT_0047ecb8);
  uVar4 = FUN_004034d4((int *)&DAT_0047ee9c,DAT_0047ee18);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x7c),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eea0,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x7a),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eea4,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x83),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eea8,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x85),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eeac,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x6f),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eeb0,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x6d),(int *)&local_30);
  uVar4 = FUN_004034d4((int *)&DAT_0047eeb4,local_30);
  FUN_0045b490(CONCAT31((int3)((uint)uVar4 >> 8),0x55),(int *)&local_30);
  FUN_004034d4((int *)&DAT_0047eeb8,local_30);
  FUN_004034d4((int *)&DAT_0047eebc,DAT_0047ecb0);
  FUN_00403518((int *)&local_30,0x45ccbc);
  FUN_00403600((int *)&local_30,DAT_0047eb88);
  FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x2f));
  TForm_set_Caption((int *)local_8[0x92],local_30);
  if (DAT_0047f110 != (uint *)0x0) {
    TRichEditViewer_set_UseRichEdit((int *)local_8[0x8d],'\x01');
    FUN_004500b4((int *)local_8[0x8d],DAT_0047f110);
  }
  if (DAT_0047f114 != (uint *)0x0) {
    TRichEditViewer_set_UseRichEdit((int *)local_8[0x7f],'\x01');
    FUN_004500b4((int *)local_8[0x7f],DAT_0047f114);
  }
  FUN_0046b6f4(DAT_0047eee8,local_8);
  bRevert = 0;
  hWnd = (HWND)FUN_004186b4(local_8);
  hMenu = GetSystemMenu(hWnd,bRevert);
  AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  lpNewItem = FUN_004037bc(DAT_0047eb6c);
  AppendMenuA(hMenu,0,9999,lpNewItem);
  FUN_0045cd38((int)local_8);
  local_28 = 0xffffffff;
  if ((DAT_0047f08b & 4) != 0) {
    if (local_8[0xad] == 0) {
      FUN_00467f7c(DAT_0047efe0,(int *)&local_30);
      TForm_set_Caption((int *)local_8[0x9d],local_30);
      FUN_00467f7c(DAT_0047efe4,(int *)&local_30);
      TForm_set_Caption((int *)local_8[0x9f],local_30);
      FUN_00467f7c(DAT_0047efe8,(int *)&local_30);
      TForm_set_Caption((int *)local_8[0xa5],local_30);
    }
    else {
      TForm_set_Caption((int *)local_8[0x9d],(uint *)local_8[0xad]);
      TForm_set_Caption((int *)local_8[0x9f],(uint *)local_8[0xae]);
      TForm_set_Caption((int *)local_8[0xa5],(uint *)local_8[0xaf]);
    }
  }
  if ((DAT_0047f087 & 4) == 0) {
    TForm_set_Caption((int *)local_8[0x71],DAT_0047ef68);
  }
  else {
    FUN_00467f7c(DAT_0047efb8,(int *)&local_30);
    FUN_004034d4(local_8 + 0xa8,local_30);
    FUN_0045ba90(0x45ccc8,extraout_EDX_01,extraout_ECX_08,(int)&stack0xfffffffc);
    FUN_00403518((int *)&local_30,DAT_0047ef70);
    FUN_00403600((int *)&local_30,(undefined4 *)(DelphiKnownData_0045cc8d + 0x3b));
    FUN_0045ba90(local_30,extraout_EDX_02,extraout_ECX_09,(int)puVar15);
    FUN_00403518((int *)&local_1c,local_8[0xaa]);
    uVar4 = extraout_ECX_10;
    uVar8 = extraout_EDX_03;
    if (local_1c == (uint *)0x0) {
      FUN_00403518((int *)&local_1c,local_8[0xa8]);
      uVar4 = extraout_ECX_11;
      uVar8 = extraout_EDX_04;
    }
    if (((DAT_0047f088 & 0x20) == 0) ||
       (uVar4 = FUN_0045ba90(local_1c,uVar8,uVar4,(int)&stack0xfffffffc), (char)uVar4 == '\0')) {
      FUN_00403518((int *)&local_20,(int)local_1c);
      while( true ) {
        FUN_0042545c((LPCSTR)local_20,(int *)&local_30);
        FUN_0042d5b8((LPCSTR)local_30,(int *)&local_24);
        iVar2 = FUN_004035f8((int)local_24);
        if (iVar2 < 3) break;
        uVar4 = FUN_0045ba90(local_24,extraout_EDX_05,extraout_ECX_12,(int)&stack0xfffffffc);
        bVar10 = (char)uVar4 == '\0';
        if ((!bVar10) || (FUN_00403708(local_24,local_20), bVar10)) break;
        FUN_00403518((int *)&local_20,(int)local_24);
      }
    }
    TForm_set_Caption((int *)local_8[0x71],local_1c);
    if (DAT_0047ef04 != (LPCSTR)0x0) {
      uVar4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff9c;
      FUN_0042545c(DAT_0047ef04,(int *)&local_30);
      (**(code **)(*(int *)local_8[0x72] + 0x84))((int *)local_8[0x72],local_30);
      (**(code **)(*(int *)local_8[0x72] + 0x84))((int *)local_8[0x72],DAT_0047ef04);
      *in_FS_OFFSET = uVar4;
      FUN_0045c74c();
      return;
    }
  }
  if (0 < (int)DAT_0047f0d0[2]) {
    FUN_0042a824((int *)local_8[0x7b]);
    if (-1 < DAT_0047f0d0[2] + -1) {
      WVar9 = 0;
      local_2c = DAT_0047f0d0[2];
      do {
        puVar5 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,WVar9);
        FUN_00467f7c(puVar5[1],(int *)&local_30);
        (**(code **)(**(int **)(local_8[0x7b] + 0xfc) + 0x30))
                  (*(int **)(local_8[0x7b] + 0xfc),local_30,puVar5);
        iVar2 = FUN_00406e10((char *)*puVar5,(char *)local_8[0xac]);
        if (iVar2 == 0) {
          local_28 = WVar9;
        }
        WVar9 = WVar9 + 1;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
    if (local_28 == 0xffffffff) {
      FUN_0042a8a8((int *)local_8[0x7b],0);
    }
    else {
      FUN_0042a8a8((int *)local_8[0x7b],local_28);
    }
  }
  local_8[0xb7] = 0;
  local_8[0xb6] = 0;
  if (-1 < DAT_0047f0d4[2] + -1) {
    iVar2 = 0;
    local_2c = DAT_0047f0d4[2];
    do {
      iVar3 = FUN_0040b954(DAT_0047f0d4,iVar2);
      iVar6 = FUN_00430ce0((uint *)(iVar3 + 0x36),(uint *)(local_8 + 0xb6));
      if (0 < iVar6) {
        local_8[0xb6] = *(int *)(iVar3 + 0x36);
        local_8[0xb7] = *(int *)(iVar3 + 0x3a);
      }
      iVar2 = iVar2 + 1;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  FUN_0042c1b8(local_8[0x90]);
  TNewCheckListBox_set_Flat((int *)local_8[0x90],(DAT_0047f08a & 4) != 0);
  if (-1 < DAT_0047f0d4[2] + -1) {
    iVar2 = 0;
    local_2c = DAT_0047f0d4[2];
    do {
      iVar3 = FUN_0040b954(DAT_0047f0d4,iVar2);
      if ((*(byte *)(iVar3 + 0x35) & 8) == 0) {
        bVar14 = *(byte *)(iVar3 + 0x1c);
        bVar12 = 0;
        cVar11 = (*(byte *)(iVar3 + 0x35) & 1) == 0;
        uVar13 = *(undefined1 *)(iVar3 + 0x20);
        FUN_00467f7c(*(int *)(iVar3 + 4),(int *)&local_30);
        FUN_004498b4((int *)local_8[0x90],local_30,(undefined4 *)0x0,iVar3,uVar13,cVar11,bVar12,
                     bVar14);
      }
      else {
        bVar14 = *(byte *)(iVar3 + 0x1c);
        uVar13 = 0;
        bVar12 = 0;
        cVar11 = (*(byte *)(iVar3 + 0x35) & 1) == 0;
        FUN_00467f7c(*(int *)(iVar3 + 4),(int *)&local_30);
        FUN_00449aa4((int *)local_8[0x90],local_30,(undefined4 *)0x0,iVar3,cVar11,bVar12,uVar13,
                     bVar14);
      }
      iVar2 = iVar2 + 1;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  iVar2 = (**(code **)(*DAT_0047ef1c + 0x10))();
  if (iVar2 == 0) {
    if (local_28 == 0xffffffff) {
      if (0 < (int)DAT_0047f0d0[2]) {
        puVar5 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,0);
        FUN_0045d6d4((int)local_8,*puVar5,0);
      }
    }
    else {
      iVar2 = FUN_0040b954(DAT_0047f0d0,local_28);
      if ((*(byte *)(iVar2 + 0x24) & 1) == 0) {
        puVar5 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,local_28);
        FUN_0045d6d4((int)local_8,*puVar5,0);
      }
      else {
        puVar5 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,0);
        FUN_0045d6d4((int)local_8,*puVar5,0);
        FUN_0045d648((int)local_8,(int *)local_8[0xb0],(int *)local_8[0xb1]);
      }
    }
  }
  else {
    FUN_0045d648((int)local_8,DAT_0047ef1c,(int *)0x0);
    if ((DAT_0047f14b != '\0') && (-1 < DAT_0047f0d0[2] + -1)) {
      WVar9 = 0;
      local_2c = DAT_0047f0d0[2];
      do {
        iVar2 = FUN_0040b954(DAT_0047f0d0,WVar9);
        if ((*(byte *)(iVar2 + 0x24) & 1) != 0) {
          FUN_0042a8a8((int *)local_8[0x7b],WVar9);
          break;
        }
        WVar9 = WVar9 + 1;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
  }
  FUN_0045b9b8((int)local_8);
  FUN_0045b730((int)local_8,extraout_EDX_06,extraout_ECX_13);
  if (DAT_0047f14b == '\0') {
    TLabel_set_Visible((int *)local_8[0x90],0,extraout_ECX_14);
    uVar4 = extraout_ECX_18;
    uVar8 = extraout_EDX_10;
  }
  else {
    iVar2 = FUN_0042a88c((int *)local_8[0x7b]);
    iVar2 = FUN_0040b954(DAT_0047f0d0,iVar2);
    if (((*(byte *)(iVar2 + 0x24) & 1) == 0) && ((DAT_0047f08a & 2) == 0)) {
      TLabel_set_Visible((int *)local_8[0x90],0,extraout_ECX_15);
      uVar4 = extraout_ECX_17;
      uVar8 = extraout_EDX_09;
    }
    else {
      TLabel_set_Visible((int *)local_8[0x90],CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                         extraout_ECX_15);
      uVar4 = extraout_ECX_16;
      uVar8 = extraout_EDX_08;
    }
  }
  TLabel_set_Visible((int *)local_8[0x91],
                     CONCAT31((int3)((uint)uVar8 >> 8),*(undefined1 *)(local_8[0x90] + 0x37)),uVar4)
  ;
  if (DAT_0047f14b != '\0') {
    iVar2 = FUN_0042a88c((int *)local_8[0x7b]);
    local_8[0xb5] = iVar2;
    FUN_0045d838((int)local_8,(int *)local_8[0xb4],'\0');
  }
  if ((DAT_0047ef08 == (uint *)0x0) || ((DAT_0047f087 & 0x10) != 0)) {
    bVar10 = local_8[0xab] == 0;
    if ((bVar10) ||
       (FUN_00403708((uint *)local_8[0xab],(uint *)(DelphiKnownData_0045cc8d + 0x47)), bVar10)) {
      FUN_00467f7c(DAT_0047efbc,(int *)&local_30);
      TForm_set_Caption((int *)local_8[0x74],local_30);
      uVar4 = extraout_ECX_20;
      uVar8 = extraout_EDX_12;
    }
    else {
      TForm_set_Caption((int *)local_8[0x74],(uint *)local_8[0xab]);
      uVar4 = extraout_ECX_21;
      uVar8 = extraout_EDX_13;
    }
  }
  else {
    TForm_set_Caption((int *)local_8[0x74],DAT_0047ef08);
    uVar4 = extraout_ECX_19;
    uVar8 = extraout_EDX_11;
  }
  if ((DAT_0047f087 & 0x20) == 0) {
    TLabel_set_Visible((int *)local_8[0x75],0,uVar4);
    TControl_set_Height((int *)local_8[0x76],
                        (*(int *)(local_8[0x7a] + 0x28) + *(int *)(local_8[0x7a] + 0x30)) -
                        *(int *)(local_8[0x76] + 0x28));
    uVar4 = extraout_ECX_24;
    uVar8 = extraout_EDX_16;
  }
  else {
    if (DAT_0047ef14 != '\0') {
      TCheckBox_set_Checked((int *)local_8[0x75],'\x01');
      uVar4 = extraout_ECX_22;
      uVar8 = extraout_EDX_14;
    }
    TLabel_set_Visible((int *)local_8[0x75],CONCAT31((int3)((uint)uVar8 >> 8),1),uVar4);
    uVar4 = extraout_ECX_23;
    uVar8 = extraout_EDX_15;
  }
  if (DAT_0047f080 == '\0') {
    *(undefined1 *)(local_8 + 0xa9) = 1;
  }
  else {
    FUN_0045d758((int)local_8,uVar8,uVar4);
    *(undefined1 *)(local_8 + 0xa9) = 0;
  }
  *(undefined1 *)(local_8 + 0xba) = 0;
  FUN_0045e304(local_8);
  FUN_0045f664(local_8,extraout_EDX_17,extraout_ECX_25);
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_0045cc73;
  pcStack_54 = (code *)0x45cc5e;
  FUN_00403484((int *)&local_30);
  pcStack_54 = (code *)0x45cc6b;
  FUN_004034a4((int *)&local_24,4);
  return;
}


