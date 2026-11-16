
/* ==== FUN_50039510 @ 50039510 ==== 
 * signature: undefined __cdecl FUN_50039510(int * param_1, undefined4 * param_2)
 * body: 50039510-50039624
 */

void __cdecl FUN_50039510(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_EDI;
  int unaff_retaddr;
  tagRECT tStack_1c;
  
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  if ((DAT_5004fbc4 == (int *)0x0) && (iVar4 = FUN_50039080((int *)param_2[3]), iVar4 != 0)) {
    return;
  }
  piVar3 = DAT_5004fbc4;
  (**(code **)(*DAT_5004fbc4 + 4))(DAT_5004fbc4);
  iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,uVar2);
  if (iVar4 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    return;
  }
  ClientToScreen((HWND)*param_2,(LPPOINT)&stack0xffffffd0);
  iVar4 = (**(code **)(*piVar3 + 0x60))(piVar3);
  if ((iVar4 == -0x7789fe3e) && (iVar4 = (**(code **)(*piVar3 + 0x6c))(piVar3), iVar4 != 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    return;
  }
  if (0 < unaff_retaddr) {
    do {
      SetRect((LPRECT)&stack0xffffffd4,*param_1,param_1[1],param_1[2],param_1[3]);
      SetRect(&tStack_1c,*param_1 + unaff_EDI,param_1[1],param_1[2] + unaff_EDI,param_1[3]);
      do {
        iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,&tStack_1c,uVar1,&stack0xffffffd4,0x1000000,0);
      } while (iVar4 == -0x7789fde4);
      param_1 = param_1 + 4;
      unaff_retaddr = unaff_retaddr + -1;
    } while (unaff_retaddr != 0);
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  return;
}


