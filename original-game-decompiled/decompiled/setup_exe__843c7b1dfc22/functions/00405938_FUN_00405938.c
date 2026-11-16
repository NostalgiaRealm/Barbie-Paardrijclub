
/* ==== FUN_00405938 @ 00405938 ==== 
 * signature: undefined __register FUN_00405938(int * param_1, int param_2)
 * body: 00405938-00405ab1
 */

void FUN_00405938(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char local_2b8 [64];
  byte local_278 [64];
  byte local_238 [256];
  byte *local_138;
  undefined1 local_134;
  undefined1 *local_130;
  undefined1 local_12c;
  int local_128;
  undefined1 local_124;
  byte *local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  byte local_110 [256];
  
  ImportThunk_004046f4(DAT_0040f014,(LPSTR)local_238,0x100);
  pcVar1 = FUN_00404ff0((char *)local_238,'\\');
  FUN_00404f9c(local_2b8,pcVar1 + 1,0x3f);
  pbVar5 = DelphiData_00405ab2 + 2;
  uVar6 = 0x405ab4;
  uVar2 = FUN_00402950(param_1,0x404808);
  if ((char)uVar2 != '\0') {
    pbVar5 = FUN_0040341c((undefined *)param_1[1]);
    iVar3 = FUN_00404f48((char *)pbVar5);
    if ((iVar3 != 0) && (pbVar5[iVar3 + -1] != 0x2e)) {
      uVar6 = 0x405ab8;
    }
  }
  ImportThunk_004047a4(DAT_0040f014,0xff9e,(LPSTR)local_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,local_110);
  local_138 = local_110;
  local_134 = 4;
  local_12c = 6;
  local_130 = local_2b8;
  local_128 = FUN_0040592c(param_2);
  local_124 = 5;
  local_11c = 6;
  local_114 = 6;
  local_120 = pbVar5;
  local_118 = uVar6;
  FUN_00405394(local_238,local_278,&local_138,uVar2);
  ImportThunk_004047a4(DAT_0040f014,0xff9f,(LPSTR)local_278,0x40);
  if (DAT_0040f031 == '\0') {
    ImportThunk_004047ac((HWND)0x0,(LPCSTR)local_238,(LPCSTR)local_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_004042a4(&DAT_0040f204,(char *)local_238);
    FUN_00404227(puVar4);
    FUN_00402654();
  }
  return;
}


