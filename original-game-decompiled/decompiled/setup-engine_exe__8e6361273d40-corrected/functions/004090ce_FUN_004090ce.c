
/* ==== FUN_004090ce @ 004090ce ==== 
 * signature: undefined __register FUN_004090ce(int * param_1, int param_2)
 * body: 004090ce-004090cf
 */

void FUN_004090ce(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  char acStack_2b8 [64];
  byte abStack_278 [64];
  byte abStack_238 [256];
  byte *pbStack_138;
  undefined1 uStack_134;
  undefined1 *puStack_130;
  undefined1 uStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  char *pcStack_120;
  undefined1 uStack_11c;
  undefined *puStack_118;
  undefined1 uStack_114;
  byte abStack_110 [256];
  
  GetModuleFileNameA(DAT_0047e014,(LPSTR)abStack_238,0x100);
  pcVar1 = FUN_00407b6c((char *)abStack_238,'\\');
  FUN_00407a28(acStack_2b8,pcVar1 + 1,0x3f);
  pcVar1 = "";
  puVar4 = &DAT_0040924c;
  uVar2 = FUN_00402c24(param_1,0x406710);
  if ((char)uVar2 != '\0') {
    pcVar1 = FUN_004037bc((undefined *)param_1[1]);
    iVar3 = FUN_0040796c(pcVar1);
    if ((iVar3 != 0) && (pcVar1[iVar3 + -1] != '.')) {
      puVar4 = &DAT_00409250;
    }
  }
  LoadStringA(DAT_0047e014,0xff9e,(LPSTR)abStack_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,abStack_110);
  pbStack_138 = abStack_110;
  uStack_134 = 4;
  uStack_12c = 6;
  puStack_130 = acStack_2b8;
  iStack_128 = FUN_004090c4(param_2);
  uStack_124 = 5;
  uStack_11c = 6;
  uStack_114 = 6;
  pcStack_120 = pcVar1;
  puStack_118 = puVar4;
  FUN_00407f6c(abStack_238,abStack_278,&pbStack_138,uVar2);
  LoadStringA(DAT_0047e014,0xff9f,(LPSTR)abStack_278,0x40);
  if (DAT_0047e031 == '\0') {
    MessageBoxA((HWND)0x0,(LPCSTR)abStack_238,(LPCSTR)abStack_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_00405498(&DAT_0047e204,(char *)abStack_238);
    FUN_0040541b(puVar4);
    FUN_00402710();
  }
  return;
}


