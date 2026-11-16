
/* ==== FUN_00405936 @ 00405936 ==== 
 * signature: undefined __register FUN_00405936(int * param_1, int param_2)
 * body: 00405936-00405937
 */

void FUN_00405936(int *param_1,int param_2)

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
  
  GetModuleFileNameA(DAT_0040f014,(LPSTR)abStack_238,0x100);
  pcVar1 = FUN_00404ff0((char *)abStack_238,'\\');
  FUN_00404f9c(acStack_2b8,pcVar1 + 1,0x3f);
  pcVar1 = "";
  puVar4 = &DAT_00405ab4;
  uVar2 = FUN_00402950(param_1,0x404808);
  if ((char)uVar2 != '\0') {
    pcVar1 = FUN_0040341c((undefined *)param_1[1]);
    iVar3 = FUN_00404f48(pcVar1);
    if ((iVar3 != 0) && (pcVar1[iVar3 + -1] != '.')) {
      puVar4 = &DAT_00405ab8;
    }
  }
  LoadStringA(DAT_0040f014,0xff9e,(LPSTR)abStack_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,abStack_110);
  pbStack_138 = abStack_110;
  uStack_134 = 4;
  uStack_12c = 6;
  puStack_130 = acStack_2b8;
  iStack_128 = FUN_0040592c(param_2);
  uStack_124 = 5;
  uStack_11c = 6;
  uStack_114 = 6;
  pcStack_120 = pcVar1;
  puStack_118 = puVar4;
  FUN_00405394(abStack_238,abStack_278,&pbStack_138,uVar2);
  LoadStringA(DAT_0040f014,0xff9f,(LPSTR)abStack_278,0x40);
  if (DAT_0040f031 == '\0') {
    MessageBoxA((HWND)0x0,(LPCSTR)abStack_238,(LPCSTR)abStack_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_004042a4(&DAT_0040f204,(char *)abStack_238);
    FUN_00404227(puVar4);
    FUN_00402654();
  }
  return;
}


