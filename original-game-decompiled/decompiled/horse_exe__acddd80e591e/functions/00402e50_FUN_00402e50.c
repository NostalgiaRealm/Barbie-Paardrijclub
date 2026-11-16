
/* ==== FUN_00402e50 @ 00402e50 ==== 
 * signature: undefined __fastcall FUN_00402e50(int param_1)
 * body: 00402e50-00403103
 */

void __fastcall FUN_00402e50(int param_1)

{
  int x;
  int *piVar1;
  COLORREF CVar2;
  int iVar3;
  HDC unaff_ESI;
  HDC unaff_EDI;
  HDC *ppHVar4;
  int iVar5;
  HDC local_60;
  int iStack_5c;
  int aiStack_58 [19];
  int iStack_c;
  int iStack_8;
  
  ppHVar4 = &local_60;
  aiStack_58[3] = param_1;
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xa48) + 0x44))
            ((int *)**(undefined4 **)(param_1 + 0xa48),ppHVar4);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xaf4) + 0x44))
            ((int *)**(undefined4 **)(param_1 + 0xaf4),&stack0xffffff9c);
  aiStack_58[0] = 0;
  aiStack_58[1] = 0;
  aiStack_58[0xb] = 0;
  aiStack_58[0xd] = 0;
  aiStack_58[0xe] = 0;
  aiStack_58[0x10] = 0;
  aiStack_58[2] = 0xffffffff;
  aiStack_58[3] = 0xffffffff;
  aiStack_58[5] = 0xffffffff;
  aiStack_58[6] = 0xffffffff;
  aiStack_58[10] = 0xffffffff;
  aiStack_58[0xf] = 0xffffffff;
  iStack_8 = iStack_8 + -0x10;
  piVar1 = aiStack_58;
  aiStack_58[4] = 1;
  aiStack_58[7] = 1;
  aiStack_58[8] = 1;
  aiStack_58[9] = 1;
  aiStack_58[0xc] = 1;
  aiStack_58[0x11] = 1;
  iStack_c = iStack_c + 6;
  iVar5 = 9;
  do {
    iVar3 = piVar1[1] + iStack_8;
    x = *piVar1 + iStack_c;
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x,iVar3);
    SetPixel(local_60,x,iVar3,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x,iVar3 + 3);
    SetPixel(local_60,x,iVar3 + 3,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 3,iVar3 + 3);
    SetPixel(local_60,x + 3,iVar3 + 3,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 3,iVar3 + 6);
    SetPixel(local_60,x + 3,iVar3 + 6,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 6,iVar3 + 6);
    SetPixel(local_60,x + 6,iVar3 + 6,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 6,iVar3 + 9);
    SetPixel(local_60,x + 6,iVar3 + 9,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 9,iVar3 + 9);
    SetPixel(local_60,x + 9,iVar3 + 9,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 9,iVar3 + 0xc);
    SetPixel(local_60,x + 9,iVar3 + 0xc,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 0xc,iVar3 + 0xc);
    SetPixel(local_60,x + 0xc,iVar3 + 0xc,CVar2);
    iVar3 = iVar3 + 0xf;
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 0xc,iVar3);
    SetPixel(local_60,x + 0xc,iVar3,CVar2);
    local_60 = unaff_EDI;
    CVar2 = GetPixel(unaff_ESI,x + 0xf,iVar3);
    SetPixel(local_60,x + 0xf,iVar3,CVar2);
    piVar1 = piVar1 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  (**(code **)(*(int *)**(undefined4 **)(iStack_5c + 0xa48) + 0x68))
            ((int *)**(undefined4 **)(iStack_5c + 0xa48),unaff_EDI);
  (**(code **)(*(int *)**(undefined4 **)(iStack_5c + 0xaf4) + 0x68))
            ((int *)**(undefined4 **)(iStack_5c + 0xaf4),ppHVar4);
  *(undefined1 *)(iStack_5c + 0xc31) = 1;
  return;
}


