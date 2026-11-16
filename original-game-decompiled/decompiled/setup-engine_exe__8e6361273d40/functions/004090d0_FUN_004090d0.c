
/* ==== FUN_004090d0 @ 004090d0 ==== 
 * signature: undefined __register FUN_004090d0(int * param_1, int param_2)
 * body: 004090d0-00409249
 */

void FUN_004090d0(int *param_1,int param_2)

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
  
  GetModuleFileNameA(DAT_0047e014,(LPSTR)local_238,0x100);
  pcVar1 = FUN_00407b6c((char *)local_238,'\\');
  FUN_00407a28(local_2b8,pcVar1 + 1,0x3f);
  pbVar5 = DelphiKnownData_0040924a + 2;
  uVar6 = 0x40924c;
  uVar2 = FUN_00402c24(param_1,0x406710);
  if ((char)uVar2 != '\0') {
    pbVar5 = FUN_004037bc((undefined *)param_1[1]);
    iVar3 = FUN_0040796c((char *)pbVar5);
    if ((iVar3 != 0) && (pbVar5[iVar3 + -1] != 0x2e)) {
      uVar6 = 0x409250;
    }
  }
  LoadStringA(DAT_0047e014,0xff9e,(LPSTR)local_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,local_110);
  local_138 = local_110;
  local_134 = 4;
  local_12c = 6;
  local_130 = local_2b8;
  local_128 = FUN_004090c4(param_2);
  local_124 = 5;
  local_11c = 6;
  local_114 = 6;
  local_120 = pbVar5;
  local_118 = uVar6;
  FUN_00407f6c(local_238,local_278,&local_138,uVar2);
  LoadStringA(DAT_0047e014,0xff9f,(LPSTR)local_278,0x40);
  if (DAT_0047e031 == '\0') {
    MessageBoxA((HWND)0x0,(LPCSTR)local_238,(LPCSTR)local_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_00405498(&DAT_0047e204,(char *)local_238);
    FUN_0040541b(puVar4);
    FUN_00402710();
  }
  return;
}


