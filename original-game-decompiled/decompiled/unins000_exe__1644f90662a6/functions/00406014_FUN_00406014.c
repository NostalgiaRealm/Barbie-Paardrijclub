
/* ==== FUN_00406014 @ 00406014 ==== 
 * signature: undefined __register FUN_00406014(int * param_1, int param_2)
 * body: 00406014-0040618d
 */

void FUN_00406014(int *param_1,int param_2)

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
  
  ImportThunk_00404b24(DAT_0040e014,(LPSTR)local_238,0x100);
  pcVar1 = FUN_004056cc((char *)local_238,'\\');
  FUN_00405678(local_2b8,pcVar1 + 1,0x3f);
  pbVar5 = DelphiData_0040618e + 2;
  uVar6 = 0x406190;
  uVar2 = FUN_0040294c(param_1,0x404e50);
  if ((char)uVar2 != '\0') {
    pbVar5 = FUN_004034b0((undefined *)param_1[1]);
    iVar3 = FUN_00405624((char *)pbVar5);
    if ((iVar3 != 0) && (pbVar5[iVar3 + -1] != 0x2e)) {
      uVar6 = 0x406194;
    }
  }
  ImportThunk_00404d44(DAT_0040e014,0xff9e,(LPSTR)local_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,local_110);
  local_138 = local_110;
  local_134 = 4;
  local_12c = 6;
  local_130 = local_2b8;
  local_128 = FUN_00406008(param_2);
  local_124 = 5;
  local_11c = 6;
  local_114 = 6;
  local_120 = pbVar5;
  local_118 = uVar6;
  FUN_00405a70(local_238,local_278,&local_138,uVar2);
  ImportThunk_00404d44(DAT_0040e014,0xff9f,(LPSTR)local_278,0x40);
  if (DAT_0040e031 == '\0') {
    ImportThunk_00404d54((HWND)0x0,(LPCSTR)local_238,(LPCSTR)local_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_00404634(&DAT_0040e204,(char *)local_238);
    FUN_004045b7(puVar4);
    FUN_0040264c();
  }
  return;
}


