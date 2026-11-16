
/* ==== FUN_00401600 @ 00401600 ==== 
 * signature: LRESULT __stdcall FUN_00401600(HWND param_1, uint param_2, HWND param_3, uint param_4)
 * body: 00401600-00401928
 */

LRESULT FUN_00401600(HWND param_1,uint param_2,HWND param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  LRESULT LVar10;
  
  piVar9 = DAT_0040fcb4;
  if (0x201 < param_2) {
    if (param_2 < 0x310) {
      if (param_2 != 0x30f) {
        switch(param_2) {
        case 0x202:
        case 0x205:
        case 0x208:
          piVar1 = DAT_0040fcb4 + 0x22;
          if ((DAT_0040fcb4[0x22] != -1) && (DAT_0040fcb4[0x20] != -1)) {
            (**(code **)(*DAT_0040fcb4 + 0x14))(DAT_0040fcb4 + 0x20,piVar1,1);
          }
          *piVar1 = -1;
          piVar9[0x20] = -1;
          return 0;
        case 0x204:
        case 0x207:
          goto switchD_00401821_caseD_204;
        }
        goto switchD_00401650_caseD_3;
      }
    }
    else {
      if (param_2 != 0x311) {
        if (param_2 == 0x7e9) {
          FUN_00405750(DAT_0040fcb4);
          RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
          return 0;
        }
        goto switchD_00401650_caseD_3;
      }
      if (param_3 == param_1) goto switchD_00401650_caseD_3;
    }
    if (DAT_0040fcb4[0x1c] != 0) {
      (**(code **)(*(int *)DAT_0040fcb4[0x19] + 0x7c))((int *)DAT_0040fcb4[0x19],DAT_0040fcb4[0x1c])
      ;
    }
    if ((void *)piVar9[2] != (void *)0x0) {
      FUN_00403f40((void *)piVar9[2]);
    }
    if ((void *)piVar9[3] != (void *)0x0) {
      FUN_00403f40((void *)piVar9[3]);
    }
    if ((void *)piVar9[1] != (void *)0x0) {
      FUN_00403f40((void *)piVar9[1]);
    }
    if ((void *)piVar9[5] != (void *)0x0) {
      FUN_00403f40((void *)piVar9[5]);
    }
    if ((void *)piVar9[4] != (void *)0x0) {
      FUN_00403f40((void *)piVar9[4]);
    }
    goto switchD_00401650_caseD_3;
  }
  if (param_2 == 0x201) {
switchD_00401821_caseD_204:
    (**(code **)(*DAT_0040fcb4 + 0xc))(param_4 & 0xffff,param_4 >> 0x10);
    return 0;
  }
  if (0x86 < param_2) {
    switch(param_2) {
    case 0x102:
      if (param_3 == (HWND)0x1b) {
        DAT_0040fcbc = 1;
        DestroyWindow(param_1);
        return 0;
      }
      if ((param_3 == (HWND)0x78) || (param_3 == (HWND)0x79)) {
        return 1;
      }
      break;
    case 0x112:
      if (param_3 == (HWND)0xf120) {
        FUN_004057b0(DAT_0040fcb4);
      }
      break;
    case 0x113:
      RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
      KillTimer(param_1,100);
      return 0;
    case 0x200:
      if ((param_3 != (HWND)0x0) && ((param_3 < (HWND)0x3 || (param_3 == (HWND)0x10)))) {
        iVar8 = DAT_0040fcb4[0x20];
        puVar6 = (uint *)(DAT_0040fcb4 + 0x20);
        puVar7 = (uint *)(DAT_0040fcb4 + 0x22);
        *puVar6 = *puVar7;
        piVar9[0x21] = piVar9[0x23];
        *puVar7 = param_4 & 0xffff;
        piVar9[0x23] = param_4 >> 0x10;
        if (*puVar6 != 0xffffffff) {
          (**(code **)(*piVar9 + 0x14))(puVar6,puVar7,(iVar8 != -1) - 1);
        }
      }
    }
    goto switchD_00401650_caseD_3;
  }
  if (param_2 == 0x86) {
switchD_00401650_caseD_6:
    if ((DAT_0040fcbc == '\0') && (param_3 == (HWND)0x0)) {
      if ((char)DAT_0040fcb4[0x12] != '\0') {
        piVar1 = DAT_0040fcb4 + 7;
        piVar2 = DAT_0040fcb4 + 0xf;
        piVar3 = DAT_0040fcb4 + 6;
        piVar4 = DAT_0040fcb4 + 0xe;
        piVar5 = DAT_0040fcb4 + 0x16;
        *(undefined1 *)(DAT_0040fcb4 + 0x12) = 0;
        MoveWindow((HWND)*piVar5,*piVar3 / 2 + *piVar4,*piVar1 / 2 + *piVar2,0,0,0);
        ShowWindow((HWND)piVar9[0x16],6);
        (**(code **)(*piVar9 + 0x10))(0);
      }
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 2:
      DAT_0040fcbc = '\x01';
      FUN_00404150(DAT_0040fcb4);
      PostQuitMessage(0);
      break;
    case 6:
    case 0x1c:
      goto switchD_00401650_caseD_6;
    case 0x20:
      if (param_3 == param_1) {
        SetCursor((HCURSOR)0x0);
        return 1;
      }
    }
  }
switchD_00401650_caseD_3:
  LVar10 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
  return LVar10;
}


