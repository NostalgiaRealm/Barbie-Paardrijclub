
/* ==== FUN_00401929 @ 00401929 ==== 
 * signature: undefined4 __fastcall FUN_00401929(char * param_1, undefined4 param_2)
 * body: 00401929-0040192b
 */

undefined4 __fastcall FUN_00401929(char *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte *in_EAX;
  byte *pbVar6;
  undefined3 uVar12;
  byte *pbVar7;
  DWORD DVar8;
  uint uVar9;
  int *this;
  HWND hWnd;
  int iVar10;
  undefined4 uVar11;
  byte bVar13;
  int *extraout_ECX;
  byte bVar14;
  int *unaff_EBX;
  int unaff_ESI;
  bool in_CF;
  bool bVar16;
  DWORD nSize;
  int *piVar17;
  va_list *Arguments;
  char *pcStack00000008;
  LPCSTR in_stack_00000010;
  DWORD dwLanguageId;
  LPSTR lpBuffer;
  char *pcVar15;
  
  bVar14 = (byte)param_2;
  if (in_CF) {
    *(char *)(unaff_ESI + 0x57004016) = *(char *)(unaff_ESI + 0x57004016) + (char)param_1;
    pbVar6 = in_EAX + 2;
    bVar1 = *pbVar6;
    *pbVar6 = *pbVar6 + bVar14;
    *(uint *)pbVar6 = (*(int *)pbVar6 - (int)pbVar6) - (uint)CARRY1(bVar1,bVar14);
    *(char *)unaff_EBX = (char)*unaff_EBX + (char)pbVar6;
    iVar10 = *unaff_EBX;
    *unaff_EBX = (int)(pbVar6 + *unaff_EBX + iVar10);
    in_EAX = pbVar6 + *unaff_EBX + iVar10;
  }
  iVar10 = *unaff_EBX +
           *unaff_EBX +
           *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  *unaff_EBX = (int)(in_EAX + *unaff_EBX + iVar10);
  iVar10 = *unaff_EBX + iVar10;
  bVar14 = bVar14 + in_EAX[iVar10 + 0x4017c6];
  pcVar15 = (char *)CONCAT31((int3)((uint)param_2 >> 8),bVar14);
  *(byte *)unaff_EBX = (char)*unaff_EBX + bVar14;
  *pcVar15 = *pcVar15 + (char)((uint)unaff_EBX >> 8);
  pbVar6 = in_EAX + iVar10 + 3;
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar14;
  *(uint *)pbVar6 = (*(int *)pbVar6 - (int)pbVar6) - (uint)CARRY1(bVar1,bVar14);
  (&stack0x0000000c)[(int)pbVar6] = (&stack0x0000000c)[(int)pbVar6] + (char)pbVar6;
  uVar12 = (undefined3)((uint)pbVar6 >> 8);
  cVar3 = (char)pbVar6 + '\x19';
  bVar4 = (cVar3 + (&stack0x0000000c)[CONCAT31(uVar12,cVar3)]) - 0x2c;
  pbVar6 = (byte *)CONCAT31(uVar12,bVar4);
  *param_1 = *param_1 + (char)unaff_EBX + CARRY4((uint)pcVar15,*(uint *)(pbVar6 + 0x401848));
  pbVar7 = pbVar6 + 1;
  bVar14 = *pbVar7;
  bVar13 = (byte)((uint)param_1 >> 8);
  *pbVar7 = *pbVar7 + bVar13;
  bVar5 = (byte)pbVar7;
  bVar16 = *pbVar7 < bVar5 || (byte)(*pbVar7 - bVar5) < CARRY1(bVar14,bVar13);
  *pbVar7 = (*pbVar7 - bVar5) - CARRY1(bVar14,bVar13);
  bVar14 = *pbVar6;
  bVar1 = *pbVar6;
  *pbVar6 = (bVar1 - bVar4) - bVar16;
  *param_1 = *param_1 + (char)unaff_EBX + (bVar14 < bVar4 || (byte)(bVar1 - bVar4) < bVar16);
  bVar14 = *pbVar7;
  *pbVar7 = *pbVar7 + bVar13;
  bVar1 = *pbVar7;
  bVar2 = *pbVar7;
  *pbVar7 = (bVar2 - bVar5) - CARRY1(bVar14,bVar13);
  *pbVar6 = (*pbVar6 - bVar4) - (bVar1 < bVar5 || (byte)(bVar2 - bVar5) < CARRY1(bVar14,bVar13));
  lpBuffer = (LPSTR)&stack0x00000008;
  Arguments = (va_list *)0x0;
  nSize = 0;
  dwLanguageId = 0x400;
  pcStack00000008 = param_1;
  DVar8 = GetLastError();
  FormatMessageA(0x1300,(LPCVOID)0x0,DVar8,dwLanguageId,lpBuffer,nSize,Arguments);
  MessageBoxA((HWND)0x0,pcStack00000008,in_stack_00000010,0x40);
  FUN_00405e8b(0xffffff9e);
  piVar17 = extraout_ECX;
  uVar9 = FUN_004059d0(s_title_txt_0040f180);
  if (uVar9 != 0) {
    FUN_00405980(s_title_txt_0040f180,s_Desktop_Horse_0040f074,uVar9);
    s_Desktop_Horse_0040f074[uVar9] = '\0';
  }
  this = operator_new(0xc34);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    FUN_004057e0(this,s_Desktop_Horse_0040f074,0,0,400,200,1);
    FUN_00403fd0(this + 0x2a,s_subtle1_bmp_0040f174,0xd4,0xa4,0x15,8,0xff00ff);
    FUN_00403fd0(this + 0x55,s_apple_0040f16c,0x15,0x17,1,8,0xff00ff);
    FUN_00403fd0(this + 0x80,s_brushTack_0040f160,0x1c,0xe,1,8,0xff00ff);
    FUN_00403fd0(this + 0xab,s_brushUp_0040f158,0x1c,0x1a,1,8,0xff00ff);
    FUN_00403fd0(this + 0xd6,s_brushBubble_0040f14c,0x1c,0x1a,3,8,0xff00ff);
    FUN_00403fd0(this + 0x101,s_carrot_0040f144,0x20,0x15,1,8,0xff00ff);
    FUN_00403fd0(this + 300,s_combTack_0040f138,0x16,0x28,1,8,0xff00ff);
    FUN_00403fd0(this + 0x157,s_combUp_0040f130,0x16,0x1c,1,8,0xff00ff);
    FUN_00403fd0(this + 0x182,s_tail_bmp_0040f124,0x16,0x1c,3,8,0xff00ff);
    FUN_00403fd0(this + 0x1ad,s_main_bmp_0040f118,0x16,0x1c,3,8,0xff00ff);
    FUN_00403fd0(this + 0x1d8,&DAT_0040f110,0x14,0x16,1,8,0xff00ff);
    FUN_00403fd0(this + 0x203,s_strawberry_0040f104,0xf,0x12,1,8,0xff00ff);
    FUN_00403fd0(this + 0x22e,s_sugar_0040f0fc,0xd,0xc,1,8,0xff00ff);
    FUN_00403fd0(this + 0x259,s_tack_bmp_0040f0f0,0xa6,0xfa,1,8,0xff00ff);
    FUN_00403fd0(this + 0x284,s_wash_bmp_0040f0e4,0xd4,0xa4,1,8,0xff00ff);
    FUN_00403fd0(this + 0x2af,s_dark_bmp_0040f0d8,0xd4,0xa4,1,8,0xff00ff);
    FUN_00403fd0(this + 0x2da,s_wash_bmp_0040f0e4,0xd4,0xa4,1,8,0xff00ff);
    FUN_004011a0(this + 0x307);
    this[1] = (int)(this + 0x259);
    *this = (int)&PTR_FUN_0040d1d8;
    this[2] = (int)(this + 0x2a);
    this[3] = (int)(this + 0x1d8);
    this[4] = (int)(this + 0x80);
    this[5] = (int)(this + 300);
    FUN_00403870(this);
    this[0x305] = 0;
    this[0x306] = 0;
    *(undefined1 *)(this + 0x30a) = 0;
    DVar8 = GetTickCount();
    FUN_00405f60(DVar8);
    FUN_00401e50((int)this);
    this[0x29] = 0;
  }
  DAT_0040fcb4 = this;
  hWnd = FindWindowA(s_Desktop_Horse_0040f074,s_Desktop_Horse_0040f074);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x7e9,0,0);
    SendMessageA(hWnd,0x112,0xf060,0);
  }
  iVar10 = DirectDrawCreate(0,&stack0x00000000,0);
  if (iVar10 != 0) {
    return 0xffffffff;
  }
  uVar11 = FUN_004041c0(DAT_0040fcb4,piVar17,(int)pcStack00000008,FUN_00401600);
  if ((char)uVar11 == '\0') {
    return 0xffffffff;
  }
  FUN_004045d0(DAT_0040fcb4);
  if (DAT_0040fcb4 != (int *)0x0) {
    (**(code **)(*DAT_0040fcb4 + 0x20))(1);
  }
  return 0;
}


