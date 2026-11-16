/* Ghidra 12.1.4 generated C-like pseudocode for Horse.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __fastcall FUN_00401000(undefined4 * param_1)
 * body: 00401000-0040101a
 */

void __fastcall FUN_00401000(undefined4 *param_1)

{
  FUN_00405a22((LPVOID)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_00401020 @ 00401020 ==== 
 * signature: uint __thiscall FUN_00401020(void * this, uint param_1, int param_2, int param_3)
 * body: 00401020-004010bd
 */

uint __thiscall FUN_00401020(void *this,uint param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < (int)param_1) {
    uVar4 = param_1 + 1;
    if (*(int *)((int)this + 4) < (int)uVar4) {
      *(uint *)((int)this + 4) = uVar4;
      pvVar1 = operator_new(uVar4);
      if ((param_2 != 0) && (iVar2 = 0, 0 < *(int *)this)) {
        do {
          iVar3 = iVar2 + 1;
          *(undefined1 *)(iVar2 + (int)pvVar1) =
               *(undefined1 *)(*(int *)((int)this + 8) + -1 + iVar3);
          iVar2 = iVar3;
        } while (iVar3 < *(int *)this);
      }
      FUN_00405a22(*(LPVOID *)((int)this + 8));
      *(void **)((int)this + 8) = pvVar1;
    }
    if (param_3 != 0) {
      iVar2 = *(int *)((int)this + 8);
      for (uVar4 = -(uint)(param_2 != 0) & param_1;
          (iVar2 != 0 && ((int)uVar4 < *(int *)((int)this + 4))); uVar4 = uVar4 + 1) {
        *(undefined1 *)(iVar2 + uVar4) = 0;
        iVar2 = *(int *)((int)this + 8);
      }
    }
    if ((int)param_1 < *(int *)this) {
      *(uint *)this = param_1;
    }
    *(undefined1 *)(*(int *)((int)this + 8) + *(int *)this) = 0;
    return param_1;
  }
  return *(uint *)this;
}



/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined __cdecl FUN_004010c0(int * param_1, byte * param_2)
 * body: 004010c0-004010ee
 */

void __cdecl FUN_004010c0(int *param_1,byte *param_2)

{
  int iVar1;
  
  FUN_00401020(param_1,800,0,0);
  iVar1 = FUN_00405a3b((undefined1 *)param_1[2],param_2,(undefined4 *)&stack0x0000000c);
  *param_1 = iVar1;
  return;
}



/* ==== FUN_004010f0 @ 004010f0 ==== 
 * signature: uint __thiscall FUN_004010f0(void * this, char * param_1, uint param_2, int param_3)
 * body: 004010f0-0040119b
 */

uint __thiscall FUN_004010f0(void *this,char *param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (char *)0x0) {
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
  iVar4 = 0;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    iVar1 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = param_1[iVar1];
  }
  if (iVar4 < param_3) {
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
  if (param_2 == 0) {
    param_2 = 0;
    if (param_1[param_3] != '\0') {
      do {
        param_2 = param_2 + 1;
      } while (param_1[param_2 + param_3] != '\0');
      if (param_2 != 0) goto LAB_00401156;
    }
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
LAB_00401156:
  if (iVar4 < (int)(param_2 + param_3)) {
    param_2 = iVar4 - param_3;
  }
  *(uint *)this = param_2;
  FUN_00401020(this,param_2,0,0);
  iVar4 = 0;
  if (0 < *(int *)this) {
    do {
      *(char *)(*(int *)((int)this + 8) + iVar4) = param_1[iVar4 + param_3];
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)this);
  }
  *(undefined1 *)(*(int *)((int)this + 8) + *(int *)this) = 0;
  return *(uint *)((int)this + 8);
}



/* ==== FUN_004011a0 @ 004011a0 ==== 
 * signature: undefined __fastcall FUN_004011a0(undefined4 * param_1)
 * body: 004011a0-004011ac
 */

void __fastcall FUN_004011a0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined __fastcall FUN_004011b0(int param_1)
 * body: 004011b0-004011ba
 */

void __fastcall FUN_004011b0(int param_1)

{
  FUN_00405a22(*(LPVOID *)(param_1 + 8));
  return;
}



/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: int __cdecl FUN_004011c0(HDC param_1, HANDLE param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004011c0-004012c8
 */

int __cdecl FUN_004011c0(HDC param_1,HANDLE param_2,undefined4 param_3,int param_4,int param_5)

{
  HDC hdc;
  int iVar1;
  undefined1 auStack_88 [4];
  int iStack_84;
  int iStack_80;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_8;
  int iStack_4;
  
  if ((param_2 != (HANDLE)0x0) && (param_1 != (HDC)0x0)) {
    (**(code **)(param_1->unused + 0x6c))();
    hdc = CreateCompatibleDC((HDC)0x0);
    if (hdc == (HDC)0x0) {
      OutputDebugStringA(s_createcompatible_dc_failed_0040f040);
    }
    SelectObject(hdc,param_2);
    GetObjectA(param_2,0x18,auStack_88);
    if (param_4 == 0) {
      param_4 = iStack_84;
    }
    if (param_5 == 0) {
      param_5 = iStack_80;
    }
    uStack_70 = 0x6c;
    uStack_6c = 6;
    (**(code **)(param_1->unused + 0x58))(param_1,&uStack_70);
    iVar1 = (**(code **)(param_1->unused + 0x44))(param_1,&stack0xffffff68);
    if (iVar1 == 0) {
      StretchBlt(param_1,0,0,iStack_74,iStack_78,hdc,iStack_8,iStack_4,param_4,param_5,0xcc0020);
      (**(code **)(param_1->unused + 0x68))(param_1,param_1);
    }
    DeleteDC(hdc);
    return iVar1;
  }
  return -0x7fffbffb;
}



/* ==== FUN_004012d0 @ 004012d0 ==== 
 * signature: undefined1 * __cdecl FUN_004012d0(int * param_1, LPCSTR param_2)
 * body: 004012d0-004014ba
 */

undefined1 * __cdecl FUN_004012d0(int *param_1,LPCSTR param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  uint *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  HFILE hFile;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_43c [4];
  int local_438 [3];
  ushort local_42a;
  int local_418;
  undefined1 local_410 [16];
  undefined1 local_400 [1024];
  
  uVar8 = 0;
  puVar7 = local_400 + 1;
  do {
    puVar7[-1] = (char)((((int)uVar8 >> 5 & 7U) * 0xff) / 7);
    uVar3 = uVar8 & 3;
    *puVar7 = (char)((((int)uVar8 >> 2 & 7U) * 0xff) / 7);
    uVar8 = uVar8 + 1;
    puVar7[1] = (char)((ulonglong)((longlong)(int)(uVar3 * 0xff) * 0x55555556) >> 0x20);
    puVar7[2] = 0;
    puVar7 = puVar7 + 4;
  } while ((int)uVar8 < 0x100);
  if (param_2 == (LPCSTR)0x0) goto LAB_00401492;
  hResInfo = FindResourceA((HMODULE)0x0,param_2,(LPCSTR)0x2);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource((HMODULE)0x0,hResInfo);
    puVar4 = LockResource(hResData);
    if (puVar4 == (uint *)0x0) {
      OutputDebugStringA(s_lock_resource_failed_0040f05c);
    }
    iVar1 = *puVar4 + (int)puVar4;
    if (((puVar4 == (uint *)0x0) || (*puVar4 < 0x28)) || (8 < *(ushort *)((int)puVar4 + 0xe))) {
      uVar8 = 0;
    }
    else {
      uVar8 = puVar4[8];
      if (uVar8 == 0) {
        uVar8 = 1 << ((byte)*(ushort *)((int)puVar4 + 0xe) & 0x1f);
      }
    }
    if (0 < (int)uVar8) {
      puVar7 = local_400;
      puVar5 = (undefined1 *)(iVar1 + 1);
      do {
        puVar6 = puVar5 + 4;
        *puVar7 = puVar5[1];
        puVar6[(int)(local_410 + (0xc - iVar1))] = *puVar5;
        puVar6[(int)(local_410 + (0xd - iVar1))] = puVar5[-1];
        puVar5[(int)(local_400 + (2 - iVar1))] = 0;
        puVar7 = puVar7 + 4;
        uVar8 = uVar8 - 1;
        puVar5 = puVar6;
      } while (uVar8 != 0);
    }
    goto LAB_00401492;
  }
  hFile = _lopen(param_2,0);
  if (hFile == -1) goto LAB_00401492;
  _lread(hFile,local_410,0xe);
  _lread(hFile,local_438,0x28);
  _lread(hFile,local_400,0x400);
  _lclose(hFile);
  if (local_438[0] == 0x28) {
    if (8 < local_42a) {
      local_418 = 0;
      goto LAB_00401478;
    }
    bVar9 = false;
    if (local_418 == 0) {
      local_418 = 1 << ((byte)local_42a & 0x1f);
      goto LAB_00401478;
    }
  }
  else {
    local_418 = 0;
LAB_00401478:
    bVar9 = local_418 == 0;
  }
  if (!bVar9 && -1 < local_418) {
    puVar7 = local_400 + 2;
    do {
      uVar2 = puVar7[-2];
      puVar7[-2] = *puVar7;
      *puVar7 = uVar2;
      puVar7 = puVar7 + 4;
      local_418 = local_418 + -1;
    } while (local_418 != 0);
  }
LAB_00401492:
  puVar7 = local_43c;
  (**(code **)(*param_1 + 0x14))(param_1,4,local_400,puVar7,0);
  return puVar7;
}



/* ==== FUN_004014c0 @ 004014c0 ==== 
 * signature: uint __cdecl FUN_004014c0(int * param_1, HDC param_2)
 * body: 004014c0-004015c4
 */

uint __cdecl FUN_004014c0(int *param_1,HDC param_2)

{
  int iVar1;
  HDC color;
  uint uVar2;
  undefined4 local_6c [4];
  uint *puStack_5c;
  uint uStack_2c;
  HDC pHStack_14;
  undefined1 auStack_c [12];
  
  uVar2 = 0xffffffff;
  color = param_2;
  if ((param_2 != (HDC)0xffffffff) && (iVar1 = (**(code **)(*param_1 + 0x44))(param_1), iVar1 == 0))
  {
    color = (HDC)GetPixel(param_2,0,0);
    SetPixel(param_2,0,0,(COLORREF)param_2);
    (**(code **)(*param_1 + 0x68))(param_1);
  }
  local_6c[0] = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,0);
  while (iVar1 == -0x7789fde4) {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&stack0xffffff80,0,0);
  }
  if (iVar1 == 0) {
    uVar2 = *puStack_5c;
    if (uStack_2c < 0x20) {
      uVar2 = uVar2 & (1 << ((byte)uStack_2c & 0x1f)) - 1U;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if ((param_2 != (HDC)0xffffffff) &&
     (iVar1 = (**(code **)(*param_1 + 0x44))(param_1,auStack_c), iVar1 == 0)) {
    SetPixel(pHStack_14,0,0,(COLORREF)color);
    (**(code **)(*param_1 + 0x68))(param_1,pHStack_14);
  }
  return uVar2;
}



/* ==== FUN_004015d0 @ 004015d0 ==== 
 * signature: undefined __cdecl FUN_004015d0(int * param_1, HDC param_2)
 * body: 004015d0-004015ff
 */

void __cdecl FUN_004015d0(int *param_1,HDC param_2)

{
  uint local_8;
  uint local_4;
  
  local_8 = FUN_004014c0(param_1,param_2);
  local_4 = local_8;
  (**(code **)(*param_1 + 0x74))(param_1,8,&local_8);
  return;
}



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



/* ==== FUN_00401a90 @ 00401a90 ==== 
 * signature: undefined4 __stdcall FUN_00401a90(LPCSTR param_1)
 * body: 00401a90-00401acf
 */

undefined4 FUN_00401a90(LPCSTR param_1)

{
  DWORD DVar1;
  uint uVar2;
  int *this;
  HWND hWnd;
  int iVar3;
  undefined4 uVar4;
  int *extraout_ECX;
  DWORD dwLanguageId;
  LPCSTR *lpBuffer;
  DWORD nSize;
  int *piVar5;
  va_list *Arguments;
  LPCSTR local_4;
  
  lpBuffer = &local_4;
  Arguments = (va_list *)0x0;
  nSize = 0;
  dwLanguageId = 0x400;
  DVar1 = GetLastError();
  FormatMessageA(0x1300,(LPCVOID)0x0,DVar1,dwLanguageId,(LPSTR)lpBuffer,nSize,Arguments);
  MessageBoxA((HWND)0x0,local_4,param_1,0x40);
  FUN_00405e8b(0xffffff9e);
  piVar5 = extraout_ECX;
  uVar2 = FUN_004059d0(s_title_txt_0040f180);
  if (uVar2 != 0) {
    FUN_00405980(s_title_txt_0040f180,s_Desktop_Horse_0040f074,uVar2);
    s_Desktop_Horse_0040f074[uVar2] = '\0';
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
    DVar1 = GetTickCount();
    FUN_00405f60(DVar1);
    FUN_00401e50((int)this);
    this[0x29] = 0;
  }
  DAT_0040fcb4 = this;
  hWnd = FindWindowA(s_Desktop_Horse_0040f074,s_Desktop_Horse_0040f074);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x7e9,0,0);
    SendMessageA(hWnd,0x112,0xf060,0);
  }
  iVar3 = DirectDrawCreate(0,&stack0xfffffff4,0);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_004041c0(DAT_0040fcb4,piVar5,(int)local_4,FUN_00401600);
  if ((char)uVar4 == '\0') {
    return 0xffffffff;
  }
  FUN_004045d0(DAT_0040fcb4);
  if (DAT_0040fcb4 != (int *)0x0) {
    (**(code **)(*DAT_0040fcb4 + 0x20))(1);
  }
  return 0;
}



/* ==== FUN_00401ad0 @ 00401ad0 ==== 
 * signature: undefined4 __stdcall FUN_00401ad0(int param_1)
 * body: 00401ad0-00401e4e
 */

undefined4 FUN_00401ad0(int param_1)

{
  uint uVar1;
  int *this;
  DWORD DVar2;
  HWND hWnd;
  int iVar3;
  undefined4 uVar4;
  int *local_4;
  
  uVar1 = FUN_004059d0(s_title_txt_0040f180);
  if (uVar1 != 0) {
    FUN_00405980(s_title_txt_0040f180,s_Desktop_Horse_0040f074,uVar1);
    s_Desktop_Horse_0040f074[uVar1] = '\0';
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
    DVar2 = GetTickCount();
    FUN_00405f60(DVar2);
    FUN_00401e50((int)this);
    this[0x29] = 0;
  }
  DAT_0040fcb4 = this;
  hWnd = FindWindowA(s_Desktop_Horse_0040f074,s_Desktop_Horse_0040f074);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x7e9,0,0);
    SendMessageA(hWnd,0x112,0xf060,0);
  }
  iVar3 = DirectDrawCreate(0,&local_4,0);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_004041c0(DAT_0040fcb4,local_4,param_1,FUN_00401600);
  if ((char)uVar4 == '\0') {
    return 0xffffffff;
  }
  FUN_004045d0(DAT_0040fcb4);
  if (DAT_0040fcb4 != (int *)0x0) {
    (**(code **)(*DAT_0040fcb4 + 0x20))(1);
  }
  return 0;
}



/* ==== FUN_00401e50 @ 00401e50 ==== 
 * signature: undefined __fastcall FUN_00401e50(int param_1)
 * body: 00401e50-00401e88
 */

void __fastcall FUN_00401e50(int param_1)

{
  *(undefined1 *)(param_1 + 0xc31) = 0;
  *(undefined1 *)(param_1 + 0xc30) = 0;
  *(undefined1 *)(param_1 + 0xc2f) = 0;
  *(undefined1 *)(param_1 + 0xc2e) = 0;
  *(undefined1 *)(param_1 + 0xc2d) = 0;
  *(undefined1 *)(param_1 + 0xc2c) = 0;
  *(undefined1 *)(param_1 + 0xc2b) = 0;
  *(undefined1 *)(param_1 + 0xc2a) = 0;
  *(undefined1 *)(param_1 + 0xc29) = 0;
  return;
}



/* ==== FUN_00401e90 @ 00401e90 ==== 
 * signature: undefined __thiscall FUN_00401e90(void * this, int param_1)
 * body: 00401e90-004021d8
 */

void __thiscall FUN_00401e90(void *this,int param_1)

{
  int iVar1;
  char *pszSound;
  HMODULE hmod;
  tagRECT local_10;
  
  iVar1 = *(int *)((int)this + 0xa4);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      if (param_1 == 7) {
        PlaySoundA(&DAT_0040f1b0,*(HMODULE *)((int)this + 0x60),0x42015);
        return;
      }
      if (param_1 < 0xe) {
        return;
      }
      FUN_004056e0(this,*(int *)((int)this + 0x38) + 8,*(int *)((int)this + 0x2c));
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      return;
    }
    if ((iVar1 == 3) || (iVar1 == 4)) {
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      iVar1 = *(int *)((int)this + 0x38);
      if (*(int *)((int)this + 0x9c) + -0xdc < iVar1) {
        *(undefined1 *)((int)this + 0xc29) = 1;
        FUN_004056e0(this,0,*(int *)((int)this + 0x2c));
        return;
      }
      if (((*(int *)((int)this + 0xa4) == 3) && (*(char *)((int)this + 0xc29) != '\0')) &&
         (*(int *)((int)this + 0x9c) / 2 + -0x122 < iVar1)) {
        PlaySoundA(&DAT_0040f1a4,*(HMODULE *)((int)this + 0x60),0x42015);
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 0xa4) = 4;
        return;
      }
      FUN_004056e0(this,iVar1 + 8,*(int *)((int)this + 0x2c));
      return;
    }
    if (iVar1 != 5) {
      return;
    }
    if (param_1 < 6) {
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      FUN_004056e0(this,*(int *)((int)this + 0x38) + 8,*(int *)((int)this + 0x2c));
    }
    if (7 < param_1) {
      PlaySoundA((LPCSTR)0x0,*(HMODULE *)((int)this + 0x60),0x42015);
    }
    if (param_1 != 0xb) {
      return;
    }
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x20) = 400;
    *(int *)((int)this + 0x10) = (int)this + 0x200;
    *(int *)((int)this + 0x14) = (int)this + 0x4b0;
    *(int *)((int)this + 4) = (int)this + 0x964;
    *(undefined4 *)((int)this + 0xa4) = 0;
    return;
  }
  if (*(int *)((int)this + 0xc14) != 0) {
    if (*(int *)((int)this + 0xc14) != -1) {
      return;
    }
    if ((0xe < param_1) && (param_1 < 0x18)) {
      iVar1 = 100;
      if (*(int *)((int)this + 0xc) == (int)this + 0x404) {
        iVar1 = 0x5c;
      }
      GetWindowRect(*(HWND *)((int)this + 0x58),&local_10);
      SetCursorPos(local_10.left + 0xae,local_10.top + iVar1);
      return;
    }
    if (param_1 != 0x18) {
      return;
    }
    PlaySoundA(&DAT_0040f18c,*(HMODULE *)((int)this + 0x60),0x42015);
    iVar1 = *(int *)((int)this + 0xc);
    if (iVar1 != (int)this + 0x154) {
      if (iVar1 == (int)this + 0x404) {
        *(undefined1 *)((int)this + 0xc2d) = 1;
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      }
      if (iVar1 != (int)this + 0x80c) {
        if (iVar1 == (int)this + 0x8b8) {
          *(undefined1 *)((int)this + 0xc30) = 1;
        }
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      }
      *(undefined1 *)((int)this + 0xc2f) = 1;
      *(undefined4 *)((int)this + 0xc) = 0;
      return;
    }
    *(undefined1 *)((int)this + 0xc2e) = 1;
    *(undefined4 *)((int)this + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc18);
  if ((iVar1 == 1) && (param_1 == 3)) {
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = s_breath_0040f19c;
  }
  else if ((iVar1 == 2) && (param_1 == 8)) {
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = &DAT_0040f1b0;
  }
  else {
    if ((iVar1 != 4) || (param_1 != 7)) goto LAB_004020b8;
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = s_whinney_0040f194;
  }
  PlaySoundA(pszSound,hmod,0x42015);
LAB_004020b8:
  if ((*(int *)((int)this + 0xc18) == 5) && (param_1 == 6)) {
    PlaySoundA(s_breath_0040f19c,*(HMODULE *)((int)this + 0x60),0x42015);
    return;
  }
  return;
}



/* ==== FUN_004021e0 @ 004021e0 ==== 
 * signature: undefined __fastcall FUN_004021e0(int param_1)
 * body: 004021e0-00402516
 */

void __fastcall FUN_004021e0(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  COLORREF color;
  int unaff_EBX;
  int iVar5;
  HDC unaff_EBP;
  HDC unaff_ESI;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_6c [4];
  undefined1 local_68 [8];
  int local_60;
  int local_5c [23];
  
  iVar7 = *(int *)(param_1 + 0xa4);
  if (iVar7 != 3) {
    local_60 = param_1;
    if (*(int *)(param_1 + 8) == param_1 + 0xa10) {
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xa48) + 0x44))
                ((int *)**(undefined4 **)(param_1 + 0xa48),local_68);
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xba0) + 0x44))
                ((int *)**(undefined4 **)(param_1 + 0xba0),auStack_6c);
      local_5c[1] = 0;
      local_5c[2] = 0;
      local_5c[3] = 0xffffffff;
      local_5c[4] = 0xffffffff;
      local_5c[5] = 1;
      local_5c[6] = 0xffffffff;
      local_5c[7] = 0xffffffff;
      local_5c[8] = 1;
      local_5c[9] = 1;
      local_5c[10] = 1;
      local_5c[0xb] = 0xffffffff;
      local_5c[0xc] = 0;
      local_5c[0xd] = 1;
      local_5c[0xe] = 0;
      local_5c[0xf] = 0;
      local_5c[0x10] = 0xffffffff;
      local_5c[0x11] = 0;
      local_5c[0x12] = 1;
      iVar7 = 3;
      do {
        iVar5 = 3;
        do {
          uVar4 = FUN_00405f6a();
          iVar2 = local_5c[((int)uVar4 % 9) * 2 + 2];
          iVar3 = local_5c[((int)uVar4 % 9) * 2 + 1];
          color = GetPixel(unaff_EBP,iVar3 + iVar5,iVar2 + iVar7);
          SetPixel(unaff_ESI,iVar3 + iVar5,iVar2 + iVar7,color);
          iVar5 = iVar5 + 3;
        } while (iVar5 < 0xd1);
        iVar7 = iVar7 + 3;
      } while (iVar7 < 0xa1);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 0xa48) + 0x68))
                ((int *)**(undefined4 **)(unaff_EBX + 0xa48),unaff_ESI);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 0xba0) + 0x68))
                ((int *)**(undefined4 **)(unaff_EBX + 0xba0),iVar7);
      return;
    }
    if (iVar7 == 1) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_start_bmp_0040f1fc);
      *(undefined4 *)(param_1 + 0xa4) = 2;
      iVar7 = 0x17;
    }
    else if (iVar7 == 2) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_walk_bmp_0040f1f0);
      *(undefined4 *)(param_1 + 0xa4) = 3;
      iVar7 = 0xc;
    }
    else if (iVar7 == 4) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_stop_bmp_0040f1e4);
      *(undefined4 *)(param_1 + 0xa4) = 5;
      iVar7 = 0xd;
    }
    else if (*(char *)(param_1 + 0xc28) == '\0') {
      if (*(int *)(param_1 + 0xc14) == -1) {
        *(undefined4 *)(param_1 + 0xc14) = 0;
      }
      iVar7 = *(int *)(param_1 + 0xc14);
      if (iVar7 == 4) {
        *(undefined4 *)(param_1 + 0xc14) = 0;
        if (*(int *)(param_1 + 0xc18) == 5) {
          *(undefined4 *)(param_1 + 0xc18) = 0;
        }
        iVar7 = *(int *)(param_1 + 0xc18);
        local_5c[0] = 0x15;
        local_5c[2] = 0x15;
        local_5c[1] = 0x1c;
        local_5c[3] = 0x14;
        local_5c[4] = 0x13;
        FUN_004010c0((int *)(param_1 + 0xc1c),(byte *)s_general_d_bmp_0040f1c8);
        iVar7 = local_5c[iVar7];
        *(int *)(param_1 + 0xc18) = *(int *)(param_1 + 0xc18) + 1;
      }
      else {
        local_5c[0] = 0x15;
        local_5c[3] = 0x15;
        local_5c[1] = 0x13;
        local_5c[2] = 0x12;
        *(int *)(param_1 + 0xc14) = iVar7 + 1;
        FUN_004010c0((int *)(param_1 + 0xc1c),(byte *)s_subtle_d_bmp_0040f1b8);
        iVar7 = local_5c[iVar7];
      }
    }
    else {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_feed_bmp_0040f1d8);
      *(undefined4 *)(param_1 + 0xc14) = 0xffffffff;
      iVar7 = 0x4b;
    }
    if (*(int *)(param_1 + 0xc1c) == 0) {
      pcVar6 = &DAT_0040fcb0;
    }
    else {
      pcVar6 = *(char **)(param_1 + 0xc24);
    }
    pvVar1 = (void *)(param_1 + 0xa8);
    FUN_00403d70((int)pvVar1);
    FUN_00402be0((void *)(param_1 + 0xac),pcVar6);
    *(int *)(param_1 + 0xd4) = iVar7;
    if (*(int *)(param_1 + 0xe0) == 0) {
      FUN_00403db0(pvVar1);
    }
    else {
      FUN_00403f40(pvVar1);
    }
    if (*(int *)(param_1 + 0xa4) == 0) {
      if (*(char *)(param_1 + 0xc28) != '\0') {
        *(undefined1 *)(param_1 + 0xc28) = 0;
        return;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        FUN_00402520(param_1);
        *(int *)(param_1 + 0xc) = param_1 + 0x760;
      }
    }
  }
  return;
}



/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined __fastcall FUN_00402520(int param_1)
 * body: 00402520-00402a5e
 */

void __fastcall FUN_00402520(int param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  void *this;
  void *this_00;
  byte local_64 [100];
  
  if (*(char *)(param_1 + 0xc29) != '\0') {
    pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
    pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
    if (pFVar3 == (FILE *)0x0) {
      if (pFVar4 != (FILE *)0x0) {
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
        goto LAB_00402654;
      }
    }
    else {
      if (pFVar4 != (FILE *)0x0) {
        uVar7 = 0xffffffff;
        pcVar5 = &DAT_0040f1a8;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        bVar2 = false;
        pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        if (pcVar5 != (char *)0x0) {
          do {
            if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f1a8,(char *)local_64,~uVar7 - 1), iVar6 != 0)
               ) {
              FUN_00406008((int *)pFVar4,local_64);
            }
            else {
              bVar2 = true;
              pcVar5 = _strchr((char *)local_64,0x20);
              if (pcVar5 != (char *)0x0) {
                FUN_004060c5(pcVar5 + 1,(byte *)(pcVar5 + 1));
                *pcVar5 = '\0';
              }
              FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
            }
            pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
          } while (pcVar5 != (char *)0x0);
          if (bVar2) goto LAB_0040264b;
        }
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      }
LAB_0040264b:
      FUN_00405fb2(pFVar3);
LAB_00402654:
      if (pFVar4 != (FILE *)0x0) {
        FUN_00405fb2(pFVar4);
      }
    }
    CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
    FUN_00405f88(s_activity_out_0040f230);
  }
  if (*(char *)(param_1 + 0xc2a) != '\0') {
    pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
    pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
    if (pFVar3 == (FILE *)0x0) {
      if (pFVar4 != (FILE *)0x0) {
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
        goto LAB_004027c9;
      }
    }
    else {
      if (pFVar4 != (FILE *)0x0) {
        uVar7 = 0xffffffff;
        pcVar5 = &DAT_0040f220;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        bVar2 = false;
        pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        if (pcVar5 != (char *)0x0) {
          do {
            if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f220,(char *)local_64,~uVar7 - 1), iVar6 != 0)
               ) {
              FUN_00406008((int *)pFVar4,local_64);
            }
            else {
              bVar2 = true;
              pcVar5 = _strchr((char *)local_64,0x20);
              if (pcVar5 != (char *)0x0) {
                FUN_004060c5(this,(byte *)(pcVar5 + 1));
                *pcVar5 = '\0';
              }
              FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
            }
            pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
          } while (pcVar5 != (char *)0x0);
          if (bVar2) goto LAB_004027c0;
        }
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      }
LAB_004027c0:
      FUN_00405fb2(pFVar3);
LAB_004027c9:
      if (pFVar4 != (FILE *)0x0) {
        FUN_00405fb2(pFVar4);
      }
    }
    CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
    FUN_00405f88(s_activity_out_0040f230);
  }
  if (*(char *)(param_1 + 0xc2b) == '\0') goto LAB_00402972;
  pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
  pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
  if (pFVar3 == (FILE *)0x0) {
    if (pFVar4 != (FILE *)0x0) {
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      goto LAB_00402942;
    }
  }
  else {
    if (pFVar4 != (FILE *)0x0) {
      uVar7 = 0xffffffff;
      pcVar5 = &DAT_0040f218;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      bVar2 = false;
      pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
      if (pcVar5 != (char *)0x0) {
        do {
          if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f218,(char *)local_64,~uVar7 - 1), iVar6 != 0))
          {
            FUN_00406008((int *)pFVar4,local_64);
          }
          else {
            bVar2 = true;
            pcVar5 = _strchr((char *)local_64,0x20);
            if (pcVar5 != (char *)0x0) {
              FUN_004060c5(this_00,(byte *)(pcVar5 + 1));
              *pcVar5 = '\0';
            }
            FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
          }
          pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        } while (pcVar5 != (char *)0x0);
        if (bVar2) goto LAB_00402939;
      }
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
    }
LAB_00402939:
    FUN_00405fb2(pFVar3);
LAB_00402942:
    if (pFVar4 != (FILE *)0x0) {
      FUN_00405fb2(pFVar4);
    }
  }
  CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
  FUN_00405f88(s_activity_out_0040f230);
LAB_00402972:
  if (*(char *)(param_1 + 0xc2c) != '\0') {
    FUN_00402a60(&DAT_0040f210);
  }
  if (*(char *)(param_1 + 0xc2d) != '\0') {
    FUN_00402a60(s_carrot_0040f144);
  }
  if (*(char *)(param_1 + 0xc2e) != '\0') {
    FUN_00402a60(s_apple_0040f16c);
  }
  if (*(char *)(param_1 + 0xc2f) != '\0') {
    FUN_00402a60(s_strawberry_0040f104);
  }
  if (*(char *)(param_1 + 0xc30) != '\0') {
    FUN_00402a60(s_sugar_0040f0fc);
  }
  if (*(char *)(param_1 + 0xc31) != '\0') {
    FUN_00402a60(&DAT_0040f208);
  }
  *(undefined1 *)(param_1 + 0xc31) = 0;
  *(undefined1 *)(param_1 + 0xc30) = 0;
  *(undefined1 *)(param_1 + 0xc2f) = 0;
  *(undefined1 *)(param_1 + 0xc2e) = 0;
  *(undefined1 *)(param_1 + 0xc2d) = 0;
  *(undefined1 *)(param_1 + 0xc2c) = 0;
  *(undefined1 *)(param_1 + 0xc2b) = 0;
  *(undefined1 *)(param_1 + 0xc2a) = 0;
  *(undefined1 *)(param_1 + 0xc29) = 0;
  return;
}



/* ==== FUN_00402a60 @ 00402a60 ==== 
 * signature: undefined __stdcall FUN_00402a60(char * param_1)
 * body: 00402a60-00402bd4
 */

void FUN_00402a60(char *param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  void *this;
  byte local_64 [100];
  
  pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
  pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
  if (pFVar3 == (FILE *)0x0) {
    if (pFVar4 == (FILE *)0x0) goto LAB_00402b93;
    FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
  }
  else {
    if (pFVar4 != (FILE *)0x0) {
      uVar7 = 0xffffffff;
      pcVar5 = param_1;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      bVar2 = false;
      pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
      if (pcVar5 != (char *)0x0) {
        do {
          if (bVar2) {
LAB_00402b39:
            FUN_00406008((int *)pFVar4,local_64);
          }
          else {
            iVar6 = _strncmp(param_1,(char *)local_64,~uVar7 - 1);
            if (iVar6 != 0) goto LAB_00402b39;
            bVar2 = true;
            pcVar5 = _strchr((char *)local_64,0x20);
            if (pcVar5 != (char *)0x0) {
              FUN_004060c5(this,(byte *)(pcVar5 + 1));
              *pcVar5 = '\0';
            }
            FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
          }
          pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        } while (pcVar5 != (char *)0x0);
        if (bVar2) goto LAB_00402b7b;
      }
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
    }
LAB_00402b7b:
    FUN_00405fb2(pFVar3);
  }
  if (pFVar4 != (FILE *)0x0) {
    FUN_00405fb2(pFVar4);
  }
LAB_00402b93:
  CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
  FUN_00405f88(s_activity_out_0040f230);
  return;
}



/* ==== FUN_00402be0 @ 00402be0 ==== 
 * signature: undefined4 * __thiscall FUN_00402be0(void * this, char * param_1)
 * body: 00402be0-00402c07
 */

undefined4 * __thiscall FUN_00402be0(void *this,char *param_1)

{
  if (param_1 == (char *)0x0) {
    FUN_00401000(this);
    return this;
  }
  FUN_004010f0(this,param_1,0,0);
  return this;
}



/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined __thiscall FUN_00402c10(void * this, int * param_1, int * param_2, int param_3)
 * body: 00402c10-00402e1c
 */

void __thiscall FUN_00402c10(void *this,int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar1 = (int)this + 0x55c;
  if (((iVar2 == iVar1) || (iVar2 == (int)this + 0x608)) || (iVar2 == (int)this + 0x6b4)) {
    if (param_3 != 1) {
      iVar2 = param_2[1];
      if ((param_1[1] + 2 <= iVar2) &&
         (iVar3 = *param_2, uVar4 = iVar3 - *param_1 >> 0x1f,
         (int)((iVar3 - *param_1 ^ uVar4) - uVar4) < 5)) {
        if (((iVar3 < 0x8a) && (((0x6a < iVar3 && (iVar2 < 0x4e)) && (0x3a < iVar2)))) ||
           ((((iVar3 < 0x92 && (0x80 < iVar3)) && (iVar2 < 0x3c)) && (0x2a < iVar2)))) {
          PlaySoundA(&DAT_0040f260,*(HMODULE *)((int)this + 0x60),0x42015);
          *(undefined1 *)((int)this + 0xc2c) = 1;
          *(int *)((int)this + 0xc) = (int)this + 0x6b4;
          return;
        }
        if (((((iVar3 < 0x8c) && (0x1e < iVar3)) && ((iVar2 < 0x6e && (0x32 < iVar2)))) ||
            ((((iVar3 < 0x3f && (0x23 < iVar3)) && (iVar2 < 0xa6)) && (0x60 < iVar2)))) ||
           (((iVar3 < 0x8f && (0x68 < iVar3)) && ((iVar2 < 0xa5 && (0x6c < iVar2)))))) {
          PlaySoundA(&DAT_0040f260,*(HMODULE *)((int)this + 0x60),0x42015);
          *(int *)((int)this + 0xc) = iVar1;
          *(undefined1 *)((int)this + 0xc2a) = 1;
          return;
        }
        if (((iVar3 < 0x12) && (0xc < iVar3)) && ((iVar2 < 0x8c && (0x53 < iVar2)))) {
          FUN_00402e20(this,&DAT_0040f260,'\0');
          *(undefined1 *)((int)this + 0xc2b) = 1;
          *(int *)((int)this + 0xc) = (int)this + 0x608;
          return;
        }
      }
    }
    *(int *)((int)this + 0xc) = iVar1;
    return;
  }
  if ((iVar2 == (int)this + 0x2ac) || (iVar2 == (int)this + 0x358)) {
    if ((0xcc < *param_2) || (0x9c < param_2[1])) {
LAB_00402dc0:
      PlaySoundA((LPCSTR)0x0,*(HMODULE *)((int)this + 0x60),0x42015);
      *(int *)((int)this + 0xc) = (int)this + 0x2ac;
      return;
    }
    if (param_3 == -1) {
      *(int *)((int)this + 8) = (int)this + 0xa10;
    }
    else {
      if (param_3 == 0) {
        PlaySoundA(s_bubbles_0040f258,*(HMODULE *)((int)this + 0x60),0x4201d);
        *(int *)((int)this + 0xc) = (int)this + 0x358;
        FUN_00402e50((int)this);
        return;
      }
      if (param_3 == 1) goto LAB_00402dc0;
    }
  }
  return;
}



/* ==== FUN_00402e20 @ 00402e20 ==== 
 * signature: undefined __thiscall FUN_00402e20(void * this, LPCSTR param_1, char param_2)
 * body: 00402e20-00402e44
 */

void __thiscall FUN_00402e20(void *this,LPCSTR param_1,char param_2)

{
  DWORD fdwSound;
  
  fdwSound = 0x42015;
  if (param_2 != '\0') {
    fdwSound = 0x4201d;
  }
  PlaySoundA(param_1,*(HMODULE *)((int)this + 0x60),fdwSound);
  return;
}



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



/* ==== FUN_00403110 @ 00403110 ==== 
 * signature: undefined __thiscall FUN_00403110(void * this, int param_1, int param_2)
 * body: 00403110-0040362d
 */

void __thiscall FUN_00403110(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (((iVar3 != 0) && (*(char *)((int)this + 0xc28) == '\0')) &&
     (*(int *)((int)this + 0xc14) != -1)) {
    if (((param_1 < 0xd4) && (0 < param_1)) &&
       ((param_2 < 0xa4 && ((0 < param_2 && (iVar3 != (int)this + 0x760)))))) {
      if (iVar3 == (int)this + 0x2ac) {
        return;
      }
      if (iVar3 == (int)this + 0x55c) {
        return;
      }
      if ((((200 < param_1 + 0x23) && (param_1 + -0x23 < 200)) && (0x5a < param_2 + 0x23)) &&
         (param_2 + -0x23 < 0x5a)) {
        *(undefined1 *)((int)this + 0xc28) = 1;
        return;
      }
    }
    if ((iVar3 == (int)this + 0x760) &&
       ((((param_1 < 0x8f && (0x1c < param_1)) && ((param_2 < 0x76 && (0x44 < param_2)))) ||
        ((((param_1 < 0xc4 && (0x76 < param_1)) && (param_2 < 0x59)) && (0x1d < param_2)))))) {
      if (*(int *)((int)this + 0xa4) == 0) {
        *(undefined1 *)((int)this + 0xc29) = 0;
        FUN_00402e20(this,&DAT_0040f1a4,'\0');
        *(undefined4 *)((int)this + 0x10) = 0;
        *(undefined4 *)((int)this + 0x14) = 0;
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 4) = 0;
        *(undefined4 *)((int)this + 0x20) = 0xd4;
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x1c);
        *(undefined4 *)((int)this + 0xa4) = 1;
      }
      else {
        FUN_00402e20(this,&DAT_0040f1a4,'\0');
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 0xa4) = 4;
      }
    }
    if (*(int *)((int)this + 0xa4) == 0) {
      *(int *)((int)this + 0x14) = (int)this + 0x4b0;
      iVar3 = param_1 + 0xf;
      *(int *)((int)this + 0x10) = (int)this + 0x200;
      *(int *)((int)this + 8) = (int)this + 0xa8;
      if (0x164 < iVar3) {
        if (((param_1 + -0xf < 0x164) && (0x31 < param_2 + 0xf)) && (param_2 + -0xf < 0x31)) {
          PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
          *(int *)((int)this + 0xc) = (int)this + 0x154;
          return;
        }
        if (0x164 < iVar3) {
          if (((param_1 + -0xf < 0x164) && (0x54 < param_2 + 0xf)) && (param_2 + -0xf < 0x54)) {
            PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
            *(int *)((int)this + 0xc) = (int)this + 0x404;
            return;
          }
          if (0x164 < iVar3) {
            if (((param_1 + -0xf < 0x164) && (0x72 < param_2 + 0xf)) && (param_2 + -0xf < 0x72)) {
              PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
              *(int *)((int)this + 0xc) = (int)this + 0x80c;
              return;
            }
            if ((((0x164 < iVar3) && (param_1 + -0xf < 0x164)) && (0x95 < param_2 + 0xf)) &&
               (param_2 + -0xf < 0x95)) {
              PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
              *(int *)((int)this + 0xc) = (int)this + 0x8b8;
              return;
            }
          }
        }
      }
      iVar1 = *(int *)((int)this + 0xc);
      if ((((iVar1 != (int)this + 0x2ac) && (iVar1 != (int)this + 0x358)) && (0xee < iVar3)) &&
         ((((param_1 + -0xf < 0xee && (0x86 < param_2 + 0xf)) && (param_2 + -0xf < 0x86)) ||
          ((((0xee < iVar3 && (param_1 + -0xf < 0xee)) && (0x68 < param_2 + 0xf)) &&
           (param_2 + -0xf < 0x68)))))) {
        PlaySoundA(s_bubbles_0040f258,*(HMODULE *)((int)this + 0x60),0x42015);
        *(int *)((int)this + 0xc) = (int)this + 0x2ac;
        *(undefined4 *)((int)this + 0x10) = 0;
        if ((*(int *)((int)this + 0xa48) != 0) && (iVar3 = 0, 0 < *(int *)((int)this + 0xa3c))) {
          do {
            piVar2 = *(int **)(*(int *)((int)this + 0xa48) + iVar3 * 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)((int)this + 0xa3c));
        }
        *(undefined4 *)((int)this + 0xa48) = 0;
        *(undefined4 *)((int)this + 0xa2c) = 0;
        FUN_00402be0((void *)((int)this + 0xa14),s_wash_bmp_0040f0e4);
        *(undefined4 *)((int)this + 0xa3c) = 1;
        if (*(int *)((int)this + 0xa48) == 0) {
          FUN_00403db0((void *)((int)this + 0xa10));
          return;
        }
        FUN_00403f40((void *)((int)this + 0xa10));
        return;
      }
      if ((((0xf8 < iVar3) && (param_1 + -0xf < 0xf8)) &&
          ((0x4a < param_2 + 0xf &&
           (((param_2 + -0xf < 0x4a && (iVar1 != (int)this + 0x55c)) && (iVar1 != (int)this + 0x608)
            ))))) && (iVar1 != (int)this + 0x6b4)) {
        PlaySoundA(s_select_0040f268,*(HMODULE *)((int)this + 0x60),0x42015);
        *(int *)((int)this + 0xc) = (int)this + 0x55c;
        *(undefined4 *)((int)this + 0x14) = 0;
        return;
      }
      if (*(char *)((int)this + 0xc29) != '\0') {
        FUN_00402a60(&DAT_0040f1a8);
      }
      if (*(char *)((int)this + 0xc2a) != '\0') {
        FUN_00402a60(&DAT_0040f220);
      }
      if (*(char *)((int)this + 0xc2b) != '\0') {
        FUN_00402a60(&DAT_0040f218);
      }
      if (*(char *)((int)this + 0xc2c) != '\0') {
        FUN_00402a60(&DAT_0040f210);
      }
      if (*(char *)((int)this + 0xc2d) != '\0') {
        FUN_00402a60(s_carrot_0040f144);
      }
      if (*(char *)((int)this + 0xc2e) != '\0') {
        FUN_00402a60(s_apple_0040f16c);
      }
      if (*(char *)((int)this + 0xc2f) != '\0') {
        FUN_00402a60(s_strawberry_0040f104);
      }
      if (*(char *)((int)this + 0xc30) != '\0') {
        FUN_00402a60(s_sugar_0040f0fc);
      }
      if (*(char *)((int)this + 0xc31) != '\0') {
        FUN_00402a60(&DAT_0040f208);
      }
      *(undefined1 *)((int)this + 0xc31) = 0;
      *(undefined1 *)((int)this + 0xc30) = 0;
      *(undefined1 *)((int)this + 0xc2f) = 0;
      *(undefined1 *)((int)this + 0xc2e) = 0;
      *(undefined1 *)((int)this + 0xc2d) = 0;
      *(undefined1 *)((int)this + 0xc2c) = 0;
      *(undefined1 *)((int)this + 0xc2b) = 0;
      *(undefined1 *)((int)this + 0xc2a) = 0;
      *(undefined1 *)((int)this + 0xc29) = 0;
      *(int *)((int)this + 0xc) = (int)this + 0x760;
    }
  }
  return;
}



/* ==== FUN_00403630 @ 00403630 ==== 
 * signature: undefined __fastcall FUN_00403630(int param_1)
 * body: 00403630-00403675
 */

void __fastcall FUN_00403630(int param_1)

{
  PlaySoundA((LPCSTR)0x0,*(HMODULE *)(param_1 + 0x60),0x42015);
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(int *)(param_1 + 0xc) = param_1 + 0x760;
    *(int *)(param_1 + 0x10) = param_1 + 0x200;
    *(int *)(param_1 + 0x14) = param_1 + 0x4b0;
    *(int *)(param_1 + 8) = param_1 + 0xa8;
  }
  return;
}



/* ==== FUN_00403680 @ 00403680 ==== 
 * signature: undefined4 __fastcall FUN_00403680(int param_1)
 * body: 00403680-0040386e
 */

/* WARNING: Removing unreachable block (ram,0x0040373e) */
/* WARNING: Removing unreachable block (ram,0x004036cc) */
/* WARNING: Removing unreachable block (ram,0x004037b0) */

undefined4 __fastcall FUN_00403680(int param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((*(int *)(param_1 + 0xa48) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xa3c))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xa48) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xa3c));
  }
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0xa2c) = 0;
  FUN_004010f0((void *)(param_1 + 0xa14),s_wash_bmp_0040f0e4,0,0);
  *(undefined4 *)(param_1 + 0xa3c) = 1;
  if (*(int *)(param_1 + 0xa48) == 0) {
    FUN_00403db0((void *)(param_1 + 0xa10));
  }
  else {
    FUN_00403f40((void *)(param_1 + 0xa10));
  }
  if ((*(int *)(param_1 + 0xaf4) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xae8))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xaf4) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xae8));
  }
  *(undefined4 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0xad8) = 0;
  FUN_004010f0((void *)(param_1 + 0xac0),s_dark_bmp_0040f0d8,0,0);
  *(undefined4 *)(param_1 + 0xae8) = 1;
  if (*(int *)(param_1 + 0xaf4) == 0) {
    FUN_00403db0((void *)(param_1 + 0xabc));
  }
  else {
    FUN_00403f40((void *)(param_1 + 0xabc));
  }
  if ((*(int *)(param_1 + 0xba0) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xb94))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xba0) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xb94));
  }
  *(undefined4 *)(param_1 + 0xba0) = 0;
  *(undefined4 *)(param_1 + 0xb84) = 0;
  FUN_004010f0((void *)(param_1 + 0xb6c),s_wash_bmp_0040f0e4,0,0);
  *(undefined4 *)(param_1 + 0xb94) = 1;
  if (*(int *)(param_1 + 0xba0) == 0) {
    uVar3 = FUN_00403db0((void *)(param_1 + 0xb68));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  *(undefined1 *)(param_1 + 0xb90) = 1;
  pvVar2 = FUN_00403c60((void *)(param_1 + 0xb68),(LPVOID)0x0);
  iVar4 = 0;
  if (pvVar2 != (HANDLE)0x0) {
    iVar4 = *(int *)(param_1 + 0xb9c);
    iVar6 = 0;
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0xb98)) {
          do {
            piVar1 = *(int **)(*(int *)(param_1 + 0xba0) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (iVar4 = FUN_004011c0(*(HDC *)(*(int *)(param_1 + 0xba0) + iVar6 * 4),pvVar2,
                                     *(int *)(param_1 + 0xb78) * iVar7,
                                     *(int *)(param_1 + 0xb7c) * iVar5,*(int *)(param_1 + 0xb78)),
               iVar4 != 0)) goto LAB_004037e9;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)(param_1 + 0xb98));
        }
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 0xb9c) <= iVar5) {
          *(undefined1 *)(param_1 + 0xb90) = 0;
          return CONCAT31((int3)((uint)*(int *)(param_1 + 0xb9c) >> 8),1);
        }
      } while( true );
    }
  }
LAB_004037e9:
  *(undefined1 *)(param_1 + 0xb90) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



/* ==== FUN_00403870 @ 00403870 ==== 
 * signature: undefined __fastcall FUN_00403870(int * param_1)
 * body: 00403870-004038f6
 */

void __fastcall FUN_00403870(int *param_1)

{
  int iVar1;
  int Y;
  
  iVar1 = GetSystemMetrics(1);
  Y = iVar1 / 2 + -0x6a;
  iVar1 = GetSystemMetrics(0);
  iVar1 = iVar1 / 2 + -200;
  if (((*(byte *)(param_1 + 0x1f) & 1) != 0) &&
     ((((iVar1 < 0 || (param_1[0x27] - param_1[6] < iVar1)) || (Y < 0)) ||
      (param_1[0x28] - param_1[7] < Y)))) {
    (**(code **)(*param_1 + 8))(iVar1,Y);
    return;
  }
  param_1[10] = iVar1;
  param_1[0xb] = Y;
  SetWindowPos((HWND)param_1[0x16],(HWND)0x0,iVar1,Y,param_1[6],param_1[7],0x518);
  return;
}



/* ==== FUN_00403900 @ 00403900 ==== 
 * signature: int * __thiscall FUN_00403900(void * this, byte param_1)
 * body: 00403900-0040391d
 */

int * __thiscall FUN_00403900(void *this,byte param_1)

{
  FUN_00403920(this);
  if ((param_1 & 1) != 0) {
    FUN_00405a22(this);
  }
  return this;
}



/* ==== FUN_00403920 @ 00403920 ==== 
 * signature: undefined __fastcall FUN_00403920(int * param_1)
 * body: 00403920-00403c57
 */

void __fastcall FUN_00403920(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0040c74a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_0040d1d8;
  local_4 = 0x11;
  FUN_004011b0((int)(param_1 + 0x307));
  param_1[0x2da] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x12;
  FUN_00403d70((int)(param_1 + 0x2da));
  local_4._0_1_ = 0x10;
  FUN_004011b0((int)(param_1 + 0x2db));
  param_1[0x2af] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x13;
  FUN_00403d70((int)(param_1 + 0x2af));
  local_4._0_1_ = 0xf;
  FUN_004011b0((int)(param_1 + 0x2b0));
  param_1[0x284] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x14;
  FUN_00403d70((int)(param_1 + 0x284));
  local_4._0_1_ = 0xe;
  FUN_004011b0((int)(param_1 + 0x285));
  param_1[0x259] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x15;
  FUN_00403d70((int)(param_1 + 0x259));
  local_4._0_1_ = 0xd;
  FUN_004011b0((int)(param_1 + 0x25a));
  param_1[0x22e] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x16;
  FUN_00403d70((int)(param_1 + 0x22e));
  local_4._0_1_ = 0xc;
  FUN_004011b0((int)(param_1 + 0x22f));
  param_1[0x203] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x17;
  FUN_00403d70((int)(param_1 + 0x203));
  local_4._0_1_ = 0xb;
  FUN_004011b0((int)(param_1 + 0x204));
  param_1[0x1d8] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x18;
  FUN_00403d70((int)(param_1 + 0x1d8));
  local_4._0_1_ = 10;
  FUN_004011b0((int)(param_1 + 0x1d9));
  param_1[0x1ad] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x19;
  FUN_00403d70((int)(param_1 + 0x1ad));
  local_4._0_1_ = 9;
  FUN_004011b0((int)(param_1 + 0x1ae));
  param_1[0x182] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1a;
  FUN_00403d70((int)(param_1 + 0x182));
  local_4._0_1_ = 8;
  FUN_004011b0((int)(param_1 + 0x183));
  param_1[0x157] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1b;
  FUN_00403d70((int)(param_1 + 0x157));
  local_4._0_1_ = 7;
  FUN_004011b0((int)(param_1 + 0x158));
  param_1[300] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1c;
  FUN_00403d70((int)(param_1 + 300));
  local_4._0_1_ = 6;
  FUN_004011b0((int)(param_1 + 0x12d));
  param_1[0x101] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1d;
  FUN_00403d70((int)(param_1 + 0x101));
  local_4._0_1_ = 5;
  FUN_004011b0((int)(param_1 + 0x102));
  param_1[0xd6] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1e;
  FUN_00403d70((int)(param_1 + 0xd6));
  local_4._0_1_ = 4;
  FUN_004011b0((int)(param_1 + 0xd7));
  param_1[0xab] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x1f;
  FUN_00403d70((int)(param_1 + 0xab));
  local_4._0_1_ = 3;
  FUN_004011b0((int)(param_1 + 0xac));
  param_1[0x80] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x20;
  FUN_00403d70((int)(param_1 + 0x80));
  local_4._0_1_ = 2;
  FUN_004011b0((int)(param_1 + 0x81));
  param_1[0x55] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x21;
  FUN_00403d70((int)(param_1 + 0x55));
  local_4._0_1_ = 1;
  FUN_004011b0((int)(param_1 + 0x56));
  param_1[0x2a] = (int)&PTR_FUN_0040d220;
  local_4._0_1_ = 0x22;
  FUN_00403d70((int)(param_1 + 0x2a));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004011b0((int)(param_1 + 0x2b));
  *param_1 = (int)&PTR_FUN_0040d1fc;
  local_4 = 0x24;
  FUN_00404150(param_1);
  local_4 = CONCAT31(local_4._1_3_,0x23);
  FUN_004011b0((int)(param_1 + 0x24));
  local_4 = 0xffffffff;
  FUN_004011b0((int)(param_1 + 0x13));
  ExceptionList = local_c;
  return;
}



/* ==== FUN_00403c60 @ 00403c60 ==== 
 * signature: HANDLE __thiscall FUN_00403c60(void * this, LPVOID param_1)
 * body: 00403c60-00403d63
 */

HANDLE __thiscall FUN_00403c60(void *this,LPVOID param_1)

{
  HMODULE hInst;
  HANDLE h;
  LPCSTR pCVar1;
  UINT type;
  int cx;
  int cy;
  UINT fuLoad;
  int local_18;
  undefined1 auStack_14 [4];
  LPCSTR local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c768;
  local_c = ExceptionList;
  if (*(int *)((int)this + 4) == 0) {
    pCVar1 = &DAT_0040fcb0;
  }
  else {
    pCVar1 = *(LPCSTR *)((int)this + 0xc);
  }
  fuLoad = 0x2000;
  cy = 0;
  cx = 0;
  type = 0;
  ExceptionList = &local_c;
  hInst = GetModuleHandleA((LPCSTR)0x0);
  h = LoadImageA(hInst,pCVar1,type,cx,cy,fuLoad);
  if (h == (HANDLE)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      pCVar1 = &DAT_0040fcb0;
    }
    else {
      pCVar1 = *(LPCSTR *)((int)this + 0xc);
    }
    h = LoadImageA((HINSTANCE)0x0,pCVar1,0,0,0,0x2010);
    if (h == (HANDLE)0x0) goto LAB_00403cee;
  }
  if (param_1 != (LPVOID)0x0) {
    GetObjectA(h,0x18,param_1);
  }
  if (h != (HANDLE)0x0) {
    ExceptionList = local_c;
    return h;
  }
LAB_00403cee:
  FUN_004011a0(&local_18);
  local_4 = 0;
  FUN_004010c0(&local_18,(byte *)s_Animation_resource_failure___s_0040f270);
  if (local_18 == 0) {
    local_10 = &DAT_0040fcb0;
  }
  FUN_00401a90(local_10);
  FUN_004011b0((int)auStack_14);
  ExceptionList = local_c;
  return (HANDLE)0x0;
}



/* ==== FUN_00403d70 @ 00403d70 ==== 
 * signature: undefined __fastcall FUN_00403d70(int param_1)
 * body: 00403d70-00403da6
 */

void __fastcall FUN_00403d70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (iVar2 = 0, 0 < *(int *)(param_1 + 0x2c))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ==== FUN_00403db0 @ 00403db0 ==== 
 * signature: undefined4 __fastcall FUN_00403db0(void * param_1)
 * body: 00403db0-00403f3e
 */

undefined4 __fastcall FUN_00403db0(void *param_1)

{
  undefined4 *puVar1;
  HANDLE ho;
  int *piVar2;
  HDC pHVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  HDC local_24;
  int local_20;
  HANDLE local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  
  *(undefined1 *)((int)param_1 + 0x28) = 1;
  ho = FUN_00403c60(param_1,local_18);
  iVar6 = 0;
  if (ho == (HANDLE)0x0) {
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    return 0;
  }
  *(int *)((int)param_1 + 0x30) = local_14 / *(int *)((int)param_1 + 0x10);
  *(int *)((int)param_1 + 0x34) = local_10 / *(int *)((int)param_1 + 0x14);
  local_1c = ho;
  piVar2 = FUN_00406262(*(int *)((int)param_1 + 0x2c),4);
  *(int **)((int)param_1 + 0x38) = piVar2;
  local_20 = 0;
  if (0 < *(int *)((int)param_1 + 0x34)) {
    do {
      iVar7 = 0;
      if (0 < *(int *)((int)param_1 + 0x30)) {
        do {
          if (*(int *)((int)param_1 + 0x2c) <= iVar6) break;
          puVar1 = (undefined4 *)((int)param_1 + 0x40);
          puVar8 = puVar1;
          for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          *puVar1 = 0x6c;
          *(undefined4 *)((int)param_1 + 0x44) = 7;
          *(undefined4 *)((int)param_1 + 0xa8) = 0x840;
          *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x10);
          *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x14);
          iVar5 = (**(code **)(*DAT_0040fcb8 + 0x18))(DAT_0040fcb8,puVar1,&local_24,0);
          if (iVar5 == 0) {
            FUN_004011c0(local_24,local_1c,*(int *)((int)param_1 + 0x10) * iVar7,
                         *(int *)((int)param_1 + 0x14) * local_20,*(int *)((int)param_1 + 0x10));
            FUN_004015d0(&local_24->unused,*(HDC *)((int)param_1 + 0x3c));
            pHVar3 = local_24;
          }
          else {
            pHVar3 = (HDC)0x0;
          }
          *(HDC *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4) = pHVar3;
          if (*(int *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4) == 0) {
            DeleteObject(local_1c);
            if ((*(int *)((int)param_1 + 0x38) != 0) &&
               (iVar6 = 0, 0 < *(int *)((int)param_1 + 0x2c))) {
              do {
                piVar2 = *(int **)(*(int *)((int)param_1 + 0x38) + iVar6 * 4);
                if (piVar2 != (int *)0x0) {
                  (**(code **)(*piVar2 + 8))(piVar2);
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)((int)param_1 + 0x2c));
            }
            *(undefined4 *)((int)param_1 + 0x38) = 0;
            *(undefined4 *)((int)param_1 + 0x1c) = 0;
            *(undefined1 *)((int)param_1 + 0x28) = 0;
            return 0;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < *(int *)((int)param_1 + 0x30));
      }
      local_20 = local_20 + 1;
      ho = local_1c;
    } while (local_20 < *(int *)((int)param_1 + 0x34));
  }
  BVar4 = DeleteObject(ho);
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return CONCAT31((int3)((uint)BVar4 >> 8),1);
}



/* ==== FUN_00403f40 @ 00403f40 ==== 
 * signature: uint __fastcall FUN_00403f40(void * param_1)
 * body: 00403f40-00403fce
 */

uint __fastcall FUN_00403f40(void *param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *(undefined1 *)((int)param_1 + 0x28) = 1;
  pvVar2 = FUN_00403c60(param_1,(LPVOID)0x0);
  uVar4 = 0;
  if (pvVar2 == (HANDLE)0x0) {
LAB_00403f5a:
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    return uVar4 & 0xffffff00;
  }
  iVar7 = *(int *)((int)param_1 + 0x34);
  iVar6 = 0;
  iVar5 = 0;
  if (0 < iVar7) {
    do {
      iVar7 = 0;
      if (0 < *(int *)((int)param_1 + 0x30)) {
        do {
          piVar1 = *(int **)(*(int *)((int)param_1 + 0x38) + iVar6 * 4);
          iVar3 = (**(code **)(*piVar1 + 0x6c))(piVar1);
          if (iVar3 == 0) {
            uVar4 = FUN_004011c0(*(HDC *)(*(int *)((int)param_1 + 0x38) + iVar6 * 4),pvVar2,
                                 *(int *)((int)param_1 + 0x10) * iVar7,
                                 *(int *)((int)param_1 + 0x14) * iVar5,*(int *)((int)param_1 + 0x10)
                                );
            if (uVar4 != 0) goto LAB_00403f5a;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar7 < *(int *)((int)param_1 + 0x30));
      }
      iVar7 = *(int *)((int)param_1 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}



/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: undefined4 * __thiscall FUN_00403fd0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00403fd0-00404061
 */

undefined4 * __thiscall
FUN_00403fd0(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c78b;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  FUN_004011a0(this_00);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0040d220;
  if (param_1 == (char *)0x0) {
    FUN_00401000(this_00);
  }
  else {
    FUN_004010f0(this_00,param_1,0,0);
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x3c) = param_6;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined4 *)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  ExceptionList = local_c;
  return this;
}



/* ==== FUN_00404070 @ 00404070 ==== 
 * signature: undefined __fastcall FUN_00404070(undefined4 * param_1)
 * body: 00404070-004040f2
 */

void __fastcall FUN_00404070(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040c7ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0040d220;
  local_4 = 0;
  if ((param_1[0xe] != 0) && (iVar2 = 0, 0 < (int)param_1[0xb])) {
    do {
      piVar1 = *(int **)(param_1[0xe] + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0xb]);
  }
  param_1[0xe] = 0;
  param_1[7] = 0;
  local_4 = 0xffffffff;
  FUN_004011b0((int)(param_1 + 1));
  ExceptionList = pvStack_c;
  return;
}



/* ==== FUN_00404100 @ 00404100 ==== 
 * signature: undefined4 * __thiscall FUN_00404100(void * this, byte param_1)
 * body: 00404100-0040411d
 */

undefined4 * __thiscall FUN_00404100(void *this,byte param_1)

{
  FUN_00404070(this);
  if ((param_1 & 1) != 0) {
    FUN_00405a22(this);
  }
  return this;
}



/* ==== FUN_00404120 @ 00404120 ==== 
 * signature: undefined __stdcall FUN_00404120(void)
 * body: 00404120-00404122
 */

void FUN_00404120(void)

{
  return;
}



/* ==== FUN_00404130 @ 00404130 ==== 
 * signature: undefined __stdcall FUN_00404130(void)
 * body: 00404130-00404132
 */

void FUN_00404130(void)

{
  return;
}



/* ==== FUN_00404140 @ 00404140 ==== 
 * signature: undefined __stdcall FUN_00404140(void)
 * body: 00404140-00404142
 */

void FUN_00404140(void)

{
  return;
}



/* ==== FUN_00404150 @ 00404150 ==== 
 * signature: undefined __fastcall FUN_00404150(int * param_1)
 * body: 00404150-0040419c
 */

void __fastcall FUN_00404150(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x19] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1a] = 0;
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1c] = 0;
  }
  UnhookHorse();
  (**(code **)(*param_1 + 0x1c))();
  return;
}



/* ==== FUN_004041a0 @ 004041a0 ==== 
 * signature: undefined1 __stdcall FUN_004041a0(void)
 * body: 004041a0-004041a2
 */

undefined1 FUN_004041a0(void)

{
  return 1;
}



/* ==== FUN_004041b0 @ 004041b0 ==== 
 * signature: undefined __stdcall FUN_004041b0(void)
 * body: 004041b0-004041b0
 */

void FUN_004041b0(void)

{
  return;
}



/* ==== FUN_004041c0 @ 004041c0 ==== 
 * signature: undefined4 __thiscall FUN_004041c0(void * this, int * param_1, int param_2, WNDPROC param_3)
 * body: 004041c0-00404514
 */

uint __thiscall FUN_004041c0(void *this,int *param_1,int param_2,WNDPROC param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  LPCSTR lpClassName;
  HWND hWnd;
  LPCSTR pCVar4;
  undefined1 *puVar5;
  int iVar6;
  WNDCLASSA *pWVar7;
  WNDCLASSA local_98;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_30;
  undefined4 uStack_20;
  undefined4 uStack_10;
  
  *(int *)((int)this + 0x60) = param_2;
  *(int **)((int)this + 0x5c) = param_1;
  DAT_0040fcb8 = param_1;
  uVar3 = FUN_00404520();
  if ((char)uVar3 != '\0') {
    pWVar7 = &local_98;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      pWVar7->style = 0;
      pWVar7 = (WNDCLASSA *)&pWVar7->lpfnWndProc;
    }
    local_98.hInstance = *(HINSTANCE *)((int)this + 0x60);
    local_98.style = 3;
    local_98.lpfnWndProc = param_3;
    local_98.cbClsExtra = 0;
    local_98.cbWndExtra = 0;
    local_98.hIcon = LoadIconA(local_98.hInstance,s_Horse_0040f290);
    local_98.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_98.hbrBackground = GetStockObject(4);
    if (*(int *)((int)this + 0x4c) == 0) {
      local_98.lpszMenuName = &DAT_0040fcb0;
    }
    else {
      local_98.lpszMenuName = *(LPCSTR *)((int)this + 0x54);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      local_98.lpszClassName = &DAT_0040fcb0;
    }
    else {
      local_98.lpszClassName = *(LPCSTR *)((int)this + 0x54);
    }
    RegisterClassA(&local_98);
    if (*(int *)((int)this + 0x4c) == 0) {
      pCVar4 = &DAT_0040fcb0;
    }
    else {
      pCVar4 = *(LPCSTR *)((int)this + 0x54);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      lpClassName = &DAT_0040fcb0;
    }
    else {
      lpClassName = *(LPCSTR *)((int)this + 0x54);
    }
    hWnd = CreateWindowExA(0,lpClassName,pCVar4,0x80880000,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                           *(HINSTANCE *)((int)this + 0x60),(LPVOID)0x0);
    *(HWND *)((int)this + 0x58) = hWnd;
    uVar3 = 0;
    if (hWnd != (HWND)0x0) {
      ShowWindow(hWnd,1);
      UpdateWindow(*(HWND *)((int)this + 0x58));
      HookHorse(*(undefined4 *)((int)this + 0x58));
      FUN_004057b0(this);
      uVar3 = (**(code **)(*param_1 + 0x50))(param_1,*(undefined4 *)((int)this + 0x58),8);
      if (uVar3 == 0) {
        puVar1 = (undefined4 *)((int)this + 100);
        local_98.lpszMenuName = (LPCSTR)0x6c;
        local_98.lpszClassName = (LPCSTR)0x1;
        uStack_10 = 0x200;
        uStack_6c = 0;
        uStack_70 = 0;
        uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98.lpszMenuName,puVar1,0);
        if (uVar3 == 0) {
          if (*(int *)((int)this + 0x4c) == 0) {
            pCVar4 = &DAT_0040fcb0;
          }
          else {
            pCVar4 = *(LPCSTR *)((int)this + 0x54);
          }
          puVar5 = FUN_004012d0(param_1,pCVar4);
          *(undefined1 **)((int)this + 0x70) = puVar5;
          if (puVar5 != (undefined1 *)0x0) {
            (**(code **)(*(int *)*puVar1 + 0x7c))((int *)*puVar1,puVar5);
            (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1,&local_98.lpfnWndProc);
          }
          pvVar2 = *(void **)((int)this + 4);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          pvVar2 = *(void **)((int)this + 8);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          pvVar2 = *(void **)((int)this + 0xc);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          local_98.hbrBackground = *(HBRUSH *)((int)this + 0x18);
          local_98.hCursor = *(HCURSOR *)((int)this + 0x1c);
          local_98.hInstance = (HINSTANCE)0x6c;
          local_98.hIcon = (HICON)0x7;
          uStack_20 = 0x40;
          uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98.hInstance,(int)this + 0x6c,0);
          if (uVar3 == 0) {
            local_98.cbWndExtra = *(int *)((int)this + 0x9c);
            local_98.cbClsExtra = *(int *)((int)this + 0xa0);
            local_98.style = 0x6c;
            local_98.lpfnWndProc = (WNDPROC)0x7;
            uStack_30 = 0x840;
            uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98,(int)this + 0x68,0);
            if (uVar3 == 0) {
              uVar3 = (**(code **)(*(int *)this + 0x18))();
              if ((char)uVar3 != '\0') {
                return CONCAT31((int3)(uVar3 >> 8),1);
              }
              if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
                uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
              }
            }
            else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
              uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
              return uVar3 & 0xffffff00;
            }
          }
          else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
            uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
            return uVar3 & 0xffffff00;
          }
        }
        else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
          uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
          return uVar3 & 0xffffff00;
        }
      }
      else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
        uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
        return uVar3 & 0xffffff00;
      }
    }
  }
  return uVar3 & 0xffffff00;
}



/* ==== FUN_00404520 @ 00404520 ==== 
 * signature: undefined4 __stdcall FUN_00404520(void)
 * body: 00404520-004045c2
 */

uint FUN_00404520(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_fc [79];
  undefined4 local_ad;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x18);
  iVar2 = ReleaseDC((HWND)0x0,hdc);
  if (iVar1 != -1) {
    pcVar4 = s_To_run_your_Desktop_Horse_you_mu_0040f2a4;
    pcVar5 = local_fc;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *(undefined2 *)pcVar5 = *(undefined2 *)pcVar4;
    pcVar5[2] = pcVar4[2];
    puVar6 = &local_ad;
    for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = 0;
    *(undefined1 *)((int)puVar6 + 2) = 0;
    uVar3 = FUN_004059d0(s_error_txt_0040f298);
    if (uVar3 != 0) {
      FUN_00405980(s_error_txt_0040f298,local_fc,uVar3);
      local_fc[uVar3] = '\0';
    }
    uVar3 = MessageBoxA((HWND)0x0,local_fc,s_Desktop_Horse_0040f074,0x10);
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: WPARAM __fastcall FUN_004045d0(int * param_1)
 * body: 004045d0-0040485a
 */

WPARAM __fastcall FUN_004045d0(int *param_1)

{
  char cVar1;
  int X;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  tagMSG local_1c;
  
LAB_004045db:
  do {
    do {
      do {
        while( true ) {
          while (BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0), BVar2 != 0) {
            BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
            if (BVar2 == 0) {
              RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
              return local_1c.wParam;
            }
            TranslateMessage(&local_1c);
            DispatchMessageA(&local_1c);
          }
          if ((char)param_1[0x12] != '\0') break;
          WaitMessage();
        }
        DVar3 = GetTickCount();
      } while (DVar3 - DAT_0040fcc0 <= (uint)(1000 / (longlong)*(int *)(param_1[2] + 0x18)));
      DAT_0040fcc0 = DVar3;
      param_1[0xe] = param_1[10];
      cVar1 = *(char *)((int)param_1 + 0x7a);
      param_1[0xf] = param_1[0xb];
      while (cVar1 != '\0') {
        Sleep(0x14);
        local_24 = param_1[0x27];
        local_20 = param_1[0x28];
        local_2c = 0;
        local_28 = 0;
        iVar4 = (**(code **)(*(int *)param_1[0x1a] + 0x1c))
                          ((int *)param_1[0x1a],0,0,param_1[0x19],&local_2c,0);
        if (iVar4 == 0) {
          *(undefined1 *)((int)param_1 + 0x7a) = 0;
          break;
        }
        if (iVar4 == -0x7789fe3e) {
          FUN_00404a70((int)param_1);
          goto LAB_004045db;
        }
        if (iVar4 != -0x7789fde4) goto LAB_004045db;
        cVar1 = *(char *)((int)param_1 + 0x7a);
      }
      uVar5 = FUN_00405180((int)param_1);
    } while ((char)uVar5 == '\0');
    param_1[0xd] = param_1[0xf] - param_1[0x11];
    param_1[0xc] = param_1[0xe] - param_1[0x10];
    uVar5 = FUN_00405410((int)param_1);
  } while ((char)uVar5 == '\0');
  param_1[0x10] = param_1[0xe];
  param_1[0x11] = param_1[0xf];
  if ((void *)param_1[1] != (void *)0x0) {
    FUN_004048d0((void *)param_1[1],(int *)param_1[0x1a],param_1[0xe] + 0xd8,param_1[0xf] + -0x20,
                 (undefined4 *)0x0);
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_004048d0((void *)param_1[5],(int *)param_1[0x1a],param_1[0xe] + 0xeb,param_1[0xf] + 0x3d,
                 (undefined4 *)0x0);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_004048d0((void *)param_1[4],(int *)param_1[0x1a],param_1[0xe] + 0xe2,param_1[0xf] + 0x7a,
                 (undefined4 *)0x0);
  }
  iStack_3c = param_1[0xe];
  iStack_38 = param_1[0xf];
  iStack_34 = param_1[6] + iStack_3c;
  iStack_30 = param_1[7] + iStack_38;
  uVar6 = FUN_00404860((void *)param_1[2],&iStack_3c,iStack_3c,iStack_38 + 0x1a,param_1[0x27],
                       param_1[0x28]);
  if ((char)uVar6 != '\0') goto code_r0x004047a7;
  goto LAB_004047da;
code_r0x004047a7:
  if (((void *)param_1[2] != (void *)0x0) &&
     (uVar5 = FUN_004048d0((void *)param_1[2],(int *)param_1[0x1a],param_1[0xe],param_1[0xf] + 0x1a,
                           &iStack_3c), (char)uVar5 != '\0')) {
    FUN_00404f00((int)param_1);
LAB_004047da:
    if ((char)param_1[0x1e] != '\0') {
      iVar4 = param_1[0xf];
      X = param_1[0xe];
      *(undefined1 *)(param_1 + 0x1e) = 0;
      uVar6 = FUN_00405690(param_1,X,iVar4);
      if ((char)uVar6 == '\0') {
        (**(code **)(*param_1 + 8))(X,iVar4);
        FUN_00404d20(param_1);
        goto LAB_004045db;
      }
      param_1[10] = X;
      param_1[0xb] = iVar4;
      SetWindowPos((HWND)param_1[0x16],(HWND)0x0,X,iVar4,param_1[6],param_1[7],0x518);
    }
    FUN_00404d20(param_1);
  }
  goto LAB_004045db;
}



/* ==== FUN_00404860 @ 00404860 ==== 
 * signature: undefined4 __thiscall FUN_00404860(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00404860-004048cc
 */

undefined4 __thiscall
FUN_00404860(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
    iVar3 = -param_2;
  }
  else {
    iVar3 = 0;
  }
  *param_1 = iVar3;
  if (param_3 < 0) {
    iVar4 = -param_3;
  }
  else {
    iVar4 = 0;
  }
  param_1[1] = iVar4;
  iVar2 = *(int *)((int)this + 0x10);
  if (param_4 - param_2 <= *(int *)((int)this + 0x10)) {
    iVar2 = param_4 - param_2;
  }
  param_1[2] = iVar2;
  iVar1 = param_5 - param_3;
  if (*(int *)((int)this + 0x14) < param_5 - param_3) {
    iVar1 = *(int *)((int)this + 0x14);
  }
  param_1[3] = iVar1;
  if ((iVar3 < iVar2) && (iVar4 < iVar1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_004048d0 @ 004048d0 ==== 
 * signature: uint __thiscall FUN_004048d0(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004048d0-00404a62
 */

uint __thiscall
FUN_004048d0(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined3 uVar5;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  int *unaff_EBX;
  int iVar7;
  int iVar8;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 local_10;
  undefined4 local_c;
  HANDLE local_8;
  undefined4 local_4;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x28) == '\0') {
    local_8 = *(HANDLE *)((int)this + 0x10);
    local_4 = *(undefined4 *)((int)this + 0x14);
    local_10 = 0;
    local_c = 0;
    if (*(int *)((int)this + 0x38) == 0) {
      uStack_24 = 0x404912;
      FUN_00403db0(this);
    }
    uStack_24 = 0x404918;
    DVar2 = GetTickCount();
    if (*(uint *)((int)this + 0x24) < DVar2 - *(int *)((int)this + 0x20)) {
      iVar6 = *(int *)((int)this + 0x1c) + 1;
      *(DWORD *)((int)this + 0x20) = DVar2;
      *(int *)((int)this + 0x1c) = iVar6;
      if (*(int *)((int)this + 0x2c) <= iVar6) {
        *(undefined4 *)((int)this + 0x1c) = 0;
      }
    }
    if (param_4 != (undefined4 *)0x0) {
      local_10 = *param_4;
      local_c = param_4[1];
      local_8 = (HANDLE)param_4[2];
      local_4 = param_4[3];
    }
    puStack_28 = &local_10;
    uStack_24 = 1;
    uVar3 = (**(code **)(*param_1 + 0x1c))
                      (param_1,param_2,param_3,
                       *(undefined4 *)
                        (*(int *)((int)this + 0x38) +
                        (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4));
    while (uVar5 = 0, uVar3 != 0) {
      iVar6 = 0;
      if (uVar3 == 0x887601c2) {
        *(undefined1 *)((int)this + 0x28) = 1;
        local_8 = FUN_00403c60(this,(LPVOID)0x0);
        uVar3 = 0;
        if (local_8 == (HANDLE)0x0) {
LAB_00404a53:
          *(undefined1 *)((int)this + 0x28) = 0;
LAB_00404a57:
          return uVar3 & 0xffffff00;
        }
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x34)) {
          do {
            iVar8 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar7 * 4);
                iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                if ((iVar4 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar7 * 4),local_8,
                                         *(int *)((int)this + 0x10) * iVar8,
                                         *(int *)((int)this + 0x14) * iVar6,
                                         *(int *)((int)this + 0x10)), uVar3 != 0))
                goto LAB_00404a53;
                iVar8 = iVar8 + 1;
                iVar7 = iVar7 + 1;
              } while (iVar8 < *(int *)((int)this + 0x30));
            }
            iVar6 = iVar6 + 1;
            param_1 = unaff_EBX;
          } while (iVar6 < *(int *)((int)this + 0x34));
        }
        *(undefined1 *)((int)this + 0x28) = 0;
      }
      else if (uVar3 == 0x8876021c) goto LAB_00404a57;
      uVar3 = (**(code **)(*param_1 + 0x1c))
                        (param_1,local_10,local_c,
                         *(undefined4 *)
                          (*(int *)((int)this + 0x38) +
                          (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),&puStack_28
                         ,1);
    }
  }
  return CONCAT31(uVar5,1);
}



/* ==== FUN_00404a70 @ 00404a70 ==== 
 * signature: undefined4 __fastcall FUN_00404a70(int param_1)
 * body: 00404a70-00404d19
 */

uint __fastcall FUN_00404a70(int param_1)

{
  int *piVar1;
  uint uVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  void *this;
  int iVar7;
  
  uVar2 = (**(code **)(**(int **)(param_1 + 100) + 0x6c))(*(int **)(param_1 + 100));
  if (((uVar2 != 0) ||
      (uVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))(*(int **)(param_1 + 0x68)),
      uVar2 != 0)) ||
     (uVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x6c))(*(int **)(param_1 + 0x6c)),
     uVar2 != 0)) goto LAB_00404abf;
  this = *(void **)(param_1 + 8);
  *(undefined1 *)((int)this + 0x28) = 1;
  pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
  uVar2 = 0;
  if (pvVar3 != (HANDLE)0x0) {
    iVar6 = 0;
    iVar5 = 0;
    if (0 < *(int *)((int)this + 0x34)) {
      do {
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x30)) {
          do {
            piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                     *(int *)((int)this + 0x10) * iVar7,
                                     *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)),
               uVar2 != 0)) goto LAB_00404abb;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)((int)this + 0x30));
        }
        iVar5 = iVar5 + 1;
        param_1 = unaff_ESI;
      } while (iVar5 < *(int *)((int)this + 0x34));
    }
    *(undefined1 *)((int)this + 0x28) = 0;
    this = *(void **)(param_1 + 4);
    *(undefined1 *)((int)this + 0x28) = 1;
    pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
    if (pvVar3 == (HANDLE)0x0) {
      *(undefined1 *)((int)this + 0x28) = 0;
      uVar2 = 0;
LAB_00404bc2:
      this = *(void **)(param_1 + 0xc);
      if (this != (void *)0x0) {
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar3 != (HANDLE)0x0) {
          uVar2 = *(uint *)((int)this + 0x34);
          iVar6 = 0;
          iVar5 = 0;
          if (0 < (int)uVar2) {
            do {
              iVar7 = 0;
              if (0 < *(int *)((int)this + 0x30)) {
                do {
                  piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
                  iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                  if ((iVar4 == 0) &&
                     (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                           *(int *)((int)this + 0x10) * iVar7,
                                           *(int *)((int)this + 0x14) * iVar5,
                                           *(int *)((int)this + 0x10)), uVar2 != 0)) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    param_1 = unaff_ESI;
                    goto LAB_00404c5e;
                  }
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 1;
                } while (iVar7 < *(int *)((int)this + 0x30));
              }
              iVar5 = iVar5 + 1;
              if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
                *(undefined1 *)((int)this + 0x28) = 0;
                return *(uint *)((int)this + 0x34) & 0xffffff00;
              }
            } while( true );
          }
          goto LAB_00404abb;
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        uVar2 = 0;
      }
LAB_00404c5e:
      this = *(void **)(param_1 + 0x10);
      if (this != (void *)0x0) {
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar3 != (HANDLE)0x0) {
          uVar2 = *(uint *)((int)this + 0x34);
          iVar6 = 0;
          iVar5 = 0;
          if (0 < (int)uVar2) {
            do {
              iVar7 = 0;
              if (0 < *(int *)((int)this + 0x30)) {
                do {
                  piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
                  iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                  if ((iVar4 == 0) &&
                     (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                           *(int *)((int)this + 0x10) * iVar7,
                                           *(int *)((int)this + 0x14) * iVar5,
                                           *(int *)((int)this + 0x10)), uVar2 != 0)) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    param_1 = unaff_ESI;
                    goto LAB_00404cfa;
                  }
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 1;
                } while (iVar7 < *(int *)((int)this + 0x30));
              }
              iVar5 = iVar5 + 1;
              if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
                *(undefined1 *)((int)this + 0x28) = 0;
                return *(uint *)((int)this + 0x34) & 0xffffff00;
              }
            } while( true );
          }
          goto LAB_00404abb;
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        uVar2 = 0;
      }
LAB_00404cfa:
      if ((*(void **)(param_1 + 0x14) == (void *)0x0) ||
         (uVar2 = FUN_00403f40(*(void **)(param_1 + 0x14)), (char)uVar2 == '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      goto LAB_00404abf;
    }
    uVar2 = *(uint *)((int)this + 0x34);
    iVar6 = 0;
    iVar5 = 0;
    if (0 < (int)uVar2) {
      do {
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x30)) {
          do {
            piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                     *(int *)((int)this + 0x10) * iVar7,
                                     *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)),
               uVar2 != 0)) {
              *(undefined1 *)((int)this + 0x28) = 0;
              param_1 = unaff_ESI;
              goto LAB_00404bc2;
            }
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)((int)this + 0x30));
        }
        iVar5 = iVar5 + 1;
        if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
          *(undefined1 *)((int)this + 0x28) = 0;
          return *(uint *)((int)this + 0x34) & 0xffffff00;
        }
      } while( true );
    }
  }
LAB_00404abb:
  *(undefined1 *)((int)this + 0x28) = 0;
LAB_00404abf:
  return uVar2 & 0xffffff00;
}



/* ==== FUN_00404d20 @ 00404d20 ==== 
 * signature: undefined __fastcall FUN_00404d20(int * param_1)
 * body: 00404d20-00404ef9
 */

void __fastcall FUN_00404d20(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = param_1[0x27];
  local_14 = param_1[0x28];
  while (iVar1 = (**(code **)(*(int *)param_1[0x19] + 0x1c))
                           ((int *)param_1[0x19],0,0,param_1[0x1a],&local_20,0), iVar1 != 0) {
    if (iVar1 == -0x7789fe3e) {
      iVar1 = (**(code **)(*(int *)param_1[0x19] + 0x6c))((int *)param_1[0x19]);
      if (((((iVar1 == 0) &&
            (iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x6c))((int *)param_1[0x1a]), iVar1 == 0))
           && (iVar1 = (**(code **)(*(int *)param_1[0x1b] + 0x6c))((int *)param_1[0x1b]), iVar1 == 0
              )) && ((uVar2 = FUN_00403f40((void *)param_1[2]), (char)uVar2 != '\0' &&
                     (uVar2 = FUN_00403f40((void *)param_1[1]), (char)uVar2 == '\0')))) &&
         ((((void *)param_1[3] == (void *)0x0 ||
           (uVar2 = FUN_00403f40((void *)param_1[3]), (char)uVar2 == '\0')) &&
          ((((void *)param_1[4] == (void *)0x0 ||
            (uVar2 = FUN_00403f40((void *)param_1[4]), (char)uVar2 == '\0')) &&
           ((void *)param_1[5] != (void *)0x0)))))) {
        FUN_00403f40((void *)param_1[5]);
      }
      break;
    }
    if (iVar1 != -0x7789fde4) break;
  }
  (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[2] + 0x1c),param_1[0xe],param_1[0xf]);
  if (*(int *)(param_1[2] + 0x1c) == *(int *)(param_1[2] + 0x2c) + -1) {
    (**(code **)*param_1)(param_1[0xe],param_1[0xf]);
  }
  if (-1 < param_1[8]) {
    if (*(char *)((int)param_1 + 0x79) != '\0') {
      while( true ) {
        local_14 = param_1[6];
        iStack_10 = param_1[7];
        local_1c = 0;
        local_18 = 0;
        iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x1c))
                          ((int *)param_1[0x1a],param_1[0x10],param_1[0x11],param_1[0x1b],&local_1c,
                           0);
        if (iVar1 == 0) break;
        if (iVar1 == -0x7789fe3e) {
          FUN_00404a70((int)param_1);
          break;
        }
        if ((iVar1 != -0x7789fde4) || (*(char *)((int)param_1 + 0x79) == '\0')) break;
      }
    }
    local_1c = param_1[0xe];
    local_18 = param_1[0xf];
    param_1[6] = param_1[8];
    param_1[7] = param_1[9];
    local_14 = param_1[8] + local_1c;
    iStack_10 = param_1[9] + local_18;
    do {
      *(undefined1 *)((int)param_1 + 0x79) = 0;
      iVar1 = (**(code **)(*(int *)param_1[0x1b] + 0x1c))
                        ((int *)param_1[0x1b],0,0,param_1[0x1a],&local_1c,0);
      if (iVar1 == 0) {
        *(undefined1 *)((int)param_1 + 0x79) = 1;
        break;
      }
      if (iVar1 == -0x7789fe3e) {
        FUN_00404a70((int)param_1);
        break;
      }
    } while (iVar1 == -0x7789fde4);
    SetWindowPos((HWND)param_1[0x16],(HWND)0x0,param_1[0xe],param_1[0xf],param_1[6],param_1[7],0x518
                );
    param_1[9] = -1;
    param_1[8] = -1;
  }
  return;
}



/* ==== FUN_00404f00 @ 00404f00 ==== 
 * signature: undefined __fastcall FUN_00404f00(int param_1)
 * body: 00404f00-00405174
 */

void __fastcall FUN_00404f00(int param_1)

{
  void *this;
  int iVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  int *piVar9;
  tagPOINT local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != 0) {
    iVar1 = *(int *)(iVar7 + 0x14) / 2;
    iVar7 = *(int *)(iVar7 + 0x10) / 2;
    BVar2 = GetCursorPos(&local_28);
    if ((((BVar2 != 0) && (iVar3 = *(int *)(param_1 + 0x38), iVar3 <= local_28.x)) &&
        (iVar6 = *(int *)(param_1 + 0x3c), iVar6 <= local_28.y)) &&
       ((local_28.x < *(int *)(param_1 + 0x18) + iVar3 &&
        (local_28.y < *(int *)(param_1 + 0x1c) + iVar6)))) {
      this = *(void **)(param_1 + 0xc);
      local_20 = 0;
      local_1c = 0;
      local_18 = *(int *)((int)this + 0x10);
      local_14 = *(int *)((int)this + 0x14);
      iVar3 = local_28.x - iVar3;
      iVar6 = local_28.y - iVar6;
      if (iVar3 < iVar7) {
        local_20 = iVar7 - iVar3;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x18) - local_18;
        if (iVar7 < iVar3) {
          local_18 = local_18 + (iVar7 - iVar3);
        }
      }
      if (iVar6 < iVar1) {
        local_1c = iVar1 - iVar6;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x1c) - local_14;
        if (iVar7 < iVar6) {
          local_14 = local_14 + (iVar7 - iVar6);
        }
      }
      piVar8 = *(int **)(param_1 + 0x68);
      if (*(char *)((int)this + 0x28) == '\0') {
        local_4 = *(int *)((int)this + 0x14);
        local_8 = *(int *)((int)this + 0x10);
        local_10 = 0;
        local_c = 0;
        if (*(int *)((int)this + 0x38) == 0) {
          FUN_00403db0(this);
        }
        DVar4 = GetTickCount();
        if (*(uint *)((int)this + 0x24) < DVar4 - *(int *)((int)this + 0x20)) {
          iVar7 = *(int *)((int)this + 0x1c) + 1;
          *(DWORD *)((int)this + 0x20) = DVar4;
          *(int *)((int)this + 0x1c) = iVar7;
          if (*(int *)((int)this + 0x2c) <= iVar7) {
            *(undefined4 *)((int)this + 0x1c) = 0;
          }
        }
        if (&stack0x00000000 != (undefined1 *)0x20) {
          local_10 = local_20;
          local_c = local_1c;
          local_8 = local_18;
          local_4 = local_14;
        }
        piVar9 = &local_10;
        iVar7 = (**(code **)(*piVar8 + 0x1c))
                          (piVar8,local_28.x,local_28.y,
                           *(undefined4 *)
                            (*(int *)((int)this + 0x38) +
                            (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),piVar9,1)
        ;
        iVar1 = local_28.y;
        while (iVar7 != 0) {
          if (iVar7 == -0x7789fe3e) {
            *(undefined1 *)((int)this + 0x28) = 1;
            pvVar5 = FUN_00403c60(this,(LPVOID)0x0);
            if (pvVar5 == (HANDLE)0x0) {
LAB_00405169:
              *(undefined1 *)((int)this + 0x28) = 0;
              return;
            }
            iVar1 = 0;
            iVar7 = 0;
            if (0 < *(int *)((int)this + 0x34)) {
              do {
                iVar3 = 0;
                if (0 < *(int *)((int)this + 0x30)) {
                  do {
                    piVar8 = *(int **)(*(int *)((int)this + 0x38) + iVar1 * 4);
                    iVar6 = (**(code **)(*piVar8 + 0x6c))(piVar8);
                    if ((iVar6 == 0) &&
                       (iVar6 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar1 * 4),pvVar5
                                             ,*(int *)((int)this + 0x10) * iVar3,
                                             *(int *)((int)this + 0x14) * iVar7,
                                             *(int *)((int)this + 0x10)), iVar6 != 0))
                    goto LAB_00405169;
                    iVar3 = iVar3 + 1;
                    iVar1 = iVar1 + 1;
                  } while (iVar3 < *(int *)((int)this + 0x30));
                }
                iVar7 = iVar7 + 1;
                piVar8 = unaff_EDI;
              } while (iVar7 < *(int *)((int)this + 0x34));
            }
            *(undefined1 *)((int)this + 0x28) = 0;
            iVar1 = unaff_ESI;
          }
          else if (iVar7 == -0x7789fde4) {
            return;
          }
          iVar7 = (**(code **)(*piVar8 + 0x1c))
                            (piVar8,piVar9,iVar1,
                             *(undefined4 *)
                              (*(int *)((int)this + 0x38) +
                              (*(int *)((int)this + 0x1c) % *(int *)((int)this + 0x2c)) * 4),
                             &local_28,1);
        }
      }
    }
  }
  return;
}



/* ==== FUN_00405180 @ 00405180 ==== 
 * signature: uint __fastcall FUN_00405180(int param_1)
 * body: 00405180-0040540e
 */

uint __fastcall FUN_00405180(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar3;
  HANDLE pvVar4;
  int iVar5;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  void *this;
  int iVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = *(char *)(param_1 + 0x79);
  while (cVar1 != '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x1c);
    local_8 = *(undefined4 *)(param_1 + 0x18);
    iVar7 = 0;
    local_10 = 0;
    local_c = 0;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x68) + 0x1c))
                      (*(int **)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x6c),&local_10,0);
    uVar6 = 0;
    if (uVar3 == 0) break;
    if (uVar3 == 0x887601c2) {
      uVar3 = (**(code **)(**(int **)(param_1 + 100) + 0x6c))(*(int **)(param_1 + 100));
      if (((uVar3 != 0) ||
          (uVar3 = (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))(*(int **)(param_1 + 0x68)),
          uVar3 != 0)) ||
         (uVar3 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x6c))(*(int **)(param_1 + 0x6c)),
         uVar3 != 0)) goto LAB_004053fb;
      this = *(void **)(param_1 + 8);
      *(undefined1 *)((int)this + 0x28) = 1;
      pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
      uVar3 = 0;
      if (pvVar4 != (HANDLE)0x0) {
        iVar8 = 0;
        if (0 < *(int *)((int)this + 0x34)) {
          do {
            iVar9 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                if ((iVar5 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),pvVar4,
                                         *(int *)((int)this + 0x10) * iVar9,
                                         *(int *)((int)this + 0x14) * iVar7,
                                         *(int *)((int)this + 0x10)), uVar3 != 0))
                goto LAB_0040523c;
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar9 < *(int *)((int)this + 0x30));
            }
            iVar7 = iVar7 + 1;
            param_1 = unaff_ESI;
          } while (iVar7 < *(int *)((int)this + 0x34));
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        this = *(void **)(param_1 + 4);
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar4 == (HANDLE)0x0) {
          *(undefined1 *)((int)this + 0x28) = 0;
          uVar3 = 0;
LAB_00405341:
          this = *(void **)(param_1 + 0xc);
          if (this != (void *)0x0) {
            *(undefined1 *)((int)this + 0x28) = 1;
            pvVar4 = FUN_00403c60(this,(LPVOID)0x0);
            if (pvVar4 != (HANDLE)0x0) {
              uVar3 = *(uint *)((int)this + 0x34);
              iVar8 = 0;
              iVar7 = 0;
              if (0 < (int)uVar3) {
                do {
                  iVar9 = 0;
                  if (0 < *(int *)((int)this + 0x30)) {
                    do {
                      piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                      iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                      if ((iVar5 == 0) &&
                         (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),
                                               pvVar4,*(int *)((int)this + 0x10) * iVar9,
                                               *(int *)((int)this + 0x14) * iVar7,
                                               *(int *)((int)this + 0x10)), uVar3 != 0)) {
                        *(undefined1 *)((int)this + 0x28) = 0;
                        param_1 = unaff_ESI;
                        goto LAB_004053dd;
                      }
                      iVar9 = iVar9 + 1;
                      iVar8 = iVar8 + 1;
                    } while (iVar9 < *(int *)((int)this + 0x30));
                  }
                  iVar7 = iVar7 + 1;
                  if ((int)*(uint *)((int)this + 0x34) <= iVar7) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    return *(uint *)((int)this + 0x34) & 0xffffff00;
                  }
                } while( true );
              }
              goto LAB_0040523c;
            }
            *(undefined1 *)((int)this + 0x28) = 0;
            uVar3 = 0;
          }
LAB_004053dd:
          if (((*(void **)(param_1 + 0x10) == (void *)0x0) ||
              (uVar3 = FUN_00403f40(*(void **)(param_1 + 0x10)), (char)uVar3 == '\0')) &&
             (*(void **)(param_1 + 0x14) != (void *)0x0)) {
            uVar3 = FUN_00403f40(*(void **)(param_1 + 0x14));
          }
LAB_004053fb:
          return uVar3 & 0xffffff00;
        }
        uVar3 = *(uint *)((int)this + 0x34);
        iVar8 = 0;
        iVar7 = 0;
        if (0 < (int)uVar3) {
          do {
            iVar9 = 0;
            if (0 < *(int *)((int)this + 0x30)) {
              do {
                piVar2 = *(int **)(*(int *)((int)this + 0x38) + iVar8 * 4);
                iVar5 = (**(code **)(*piVar2 + 0x6c))(piVar2);
                if ((iVar5 == 0) &&
                   (uVar3 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar8 * 4),pvVar4,
                                         *(int *)((int)this + 0x10) * iVar9,
                                         *(int *)((int)this + 0x14) * iVar7,
                                         *(int *)((int)this + 0x10)), uVar3 != 0)) {
                  *(undefined1 *)((int)this + 0x28) = 0;
                  param_1 = unaff_ESI;
                  goto LAB_00405341;
                }
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar9 < *(int *)((int)this + 0x30));
            }
            iVar7 = iVar7 + 1;
            if ((int)*(uint *)((int)this + 0x34) <= iVar7) {
              *(undefined1 *)((int)this + 0x28) = 0;
              return *(uint *)((int)this + 0x34) & 0xffffff00;
            }
          } while( true );
        }
      }
LAB_0040523c:
      *(undefined1 *)((int)this + 0x28) = 0;
      return uVar3 & 0xffffff00;
    }
    if (uVar3 != 0x8876021c) goto LAB_004053fb;
    uVar6 = 0x887602;
    cVar1 = *(char *)(param_1 + 0x79);
  }
  return CONCAT31(uVar6,1);
}



/* ==== FUN_00405410 @ 00405410 ==== 
 * signature: uint __fastcall FUN_00405410(int param_1)
 * body: 00405410-0040568f
 */

uint __fastcall FUN_00405410(int param_1)

{
  int *piVar1;
  uint uVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  void *this;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = *(int *)(param_1 + 0x38);
  local_c = *(int *)(param_1 + 0x3c);
  local_8 = *(int *)(param_1 + 0x18) + local_10;
  local_4 = *(int *)(param_1 + 0x1c) + local_c;
  while( true ) {
    *(undefined1 *)(param_1 + 0x79) = 0;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x1c))
                      (*(int **)(param_1 + 0x6c),0,0,*(undefined4 *)(param_1 + 0x68),&local_10,0);
    if (uVar2 == 0) {
      *(undefined1 *)(param_1 + 0x79) = 1;
      return 1;
    }
    if (uVar2 == 0x887601c2) break;
    if (uVar2 != 0x8876021c) {
LAB_004054b3:
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 100) + 0x6c))(*(int **)(param_1 + 100));
  if (((uVar2 == 0) &&
      (uVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 0x6c))(*(int **)(param_1 + 0x68)),
      uVar2 == 0)) &&
     (uVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x6c))(*(int **)(param_1 + 0x6c)),
     uVar2 == 0)) {
    this = *(void **)(param_1 + 8);
    *(undefined1 *)((int)this + 0x28) = 1;
    pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
    uVar2 = 0;
    if (pvVar3 == (HANDLE)0x0) goto LAB_004054af;
    iVar6 = 0;
    iVar5 = 0;
    if (0 < *(int *)((int)this + 0x34)) {
      do {
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x30)) {
          do {
            piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                     *(int *)((int)this + 0x10) * iVar7,
                                     *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)),
               uVar2 != 0)) goto LAB_004054af;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)((int)this + 0x30));
        }
        iVar5 = iVar5 + 1;
        param_1 = unaff_ESI;
      } while (iVar5 < *(int *)((int)this + 0x34));
    }
    *(undefined1 *)((int)this + 0x28) = 0;
    this = *(void **)(param_1 + 4);
    *(undefined1 *)((int)this + 0x28) = 1;
    pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
    if (pvVar3 == (HANDLE)0x0) {
      *(undefined1 *)((int)this + 0x28) = 0;
      uVar2 = 0;
LAB_004055b6:
      this = *(void **)(param_1 + 0xc);
      if (this != (void *)0x0) {
        *(undefined1 *)((int)this + 0x28) = 1;
        pvVar3 = FUN_00403c60(this,(LPVOID)0x0);
        if (pvVar3 != (HANDLE)0x0) {
          uVar2 = *(uint *)((int)this + 0x34);
          iVar6 = 0;
          iVar5 = 0;
          if (0 < (int)uVar2) {
            do {
              iVar7 = 0;
              if (0 < *(int *)((int)this + 0x30)) {
                do {
                  piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
                  iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
                  if ((iVar4 == 0) &&
                     (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                           *(int *)((int)this + 0x10) * iVar7,
                                           *(int *)((int)this + 0x14) * iVar5,
                                           *(int *)((int)this + 0x10)), uVar2 != 0)) {
                    *(undefined1 *)((int)this + 0x28) = 0;
                    param_1 = unaff_ESI;
                    goto LAB_00405652;
                  }
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 1;
                } while (iVar7 < *(int *)((int)this + 0x30));
              }
              iVar5 = iVar5 + 1;
              if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
                *(undefined1 *)((int)this + 0x28) = 0;
                return *(uint *)((int)this + 0x34) & 0xffffff00;
              }
            } while( true );
          }
          goto LAB_004054af;
        }
        *(undefined1 *)((int)this + 0x28) = 0;
        uVar2 = 0;
      }
LAB_00405652:
      if (((*(void **)(param_1 + 0x10) == (void *)0x0) ||
          (uVar2 = FUN_00403f40(*(void **)(param_1 + 0x10)), (char)uVar2 == '\0')) &&
         (*(void **)(param_1 + 0x14) != (void *)0x0)) {
        uVar2 = FUN_00403f40(*(void **)(param_1 + 0x14));
        return uVar2 & 0xffffff00;
      }
    }
    else {
      uVar2 = *(uint *)((int)this + 0x34);
      iVar6 = 0;
      iVar5 = 0;
      if (0 < (int)uVar2) {
        do {
          iVar7 = 0;
          if (0 < *(int *)((int)this + 0x30)) {
            do {
              piVar1 = *(int **)(*(int *)((int)this + 0x38) + iVar6 * 4);
              iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
              if ((iVar4 == 0) &&
                 (uVar2 = FUN_004011c0(*(HDC *)(*(int *)((int)this + 0x38) + iVar6 * 4),pvVar3,
                                       *(int *)((int)this + 0x10) * iVar7,
                                       *(int *)((int)this + 0x14) * iVar5,*(int *)((int)this + 0x10)
                                      ), uVar2 != 0)) {
                *(undefined1 *)((int)this + 0x28) = 0;
                param_1 = unaff_ESI;
                goto LAB_004055b6;
              }
              iVar7 = iVar7 + 1;
              iVar6 = iVar6 + 1;
            } while (iVar7 < *(int *)((int)this + 0x30));
          }
          iVar5 = iVar5 + 1;
          if ((int)*(uint *)((int)this + 0x34) <= iVar5) {
            *(undefined1 *)((int)this + 0x28) = 0;
            return *(uint *)((int)this + 0x34) & 0xffffff00;
          }
        } while( true );
      }
LAB_004054af:
      *(undefined1 *)((int)this + 0x28) = 0;
    }
  }
  goto LAB_004054b3;
}



/* ==== FUN_00405690 @ 00405690 ==== 
 * signature: undefined4 __thiscall FUN_00405690(void * this, int param_1, int param_2)
 * body: 00405690-004056d8
 */

undefined4 __thiscall FUN_00405690(void *this,int param_1,int param_2)

{
  undefined4 in_EAX;
  
  if ((*(byte *)((int)this + 0x7c) & 1) == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((((-1 < param_1) && (param_1 <= *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x18))) &&
      (-1 < param_2)) && (param_2 <= *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x1c))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_004056e0 @ 004056e0 ==== 
 * signature: undefined __thiscall FUN_004056e0(void * this, int param_1, int param_2)
 * body: 004056e0-00405748
 */

void __thiscall FUN_004056e0(void *this,int param_1,int param_2)

{
  if (((*(byte *)((int)this + 0x7c) & 1) != 0) &&
     ((((param_1 < 0 || (*(int *)((int)this + 0x9c) - *(int *)((int)this + 0x18) < param_1)) ||
       (param_2 < 0)) || (*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x1c) < param_2)))) {
    (**(code **)(*(int *)this + 8))(param_1,param_2);
    return;
  }
  *(int *)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x28) = param_1;
  SetWindowPos(*(HWND *)((int)this + 0x58),(HWND)0x0,param_1,param_2,*(int *)((int)this + 0x18),
               *(int *)((int)this + 0x1c),0x518);
  return;
}



/* ==== FUN_00405750 @ 00405750 ==== 
 * signature: undefined __fastcall FUN_00405750(int * param_1)
 * body: 00405750-004057a0
 */

void __fastcall FUN_00405750(int *param_1)

{
  if ((char)param_1[0x12] != '\0') {
    *(undefined1 *)(param_1 + 0x12) = 0;
    MoveWindow((HWND)param_1[0x16],param_1[6] / 2 + param_1[0xe],param_1[7] / 2 + param_1[0xf],0,0,0
              );
    ShowWindow((HWND)param_1[0x16],6);
    (**(code **)(*param_1 + 0x10))(0);
  }
  return;
}



/* ==== FUN_004057b0 @ 004057b0 ==== 
 * signature: undefined __fastcall FUN_004057b0(int * param_1)
 * body: 004057b0-004057de
 */

void __fastcall FUN_004057b0(int *param_1)

{
  param_1[0x22] = -1;
  param_1[0x20] = -1;
  if ((char)param_1[0x12] == '\0') {
    *(undefined1 *)(param_1 + 0x12) = 1;
    *(undefined1 *)((int)param_1 + 0x7a) = 1;
    *(undefined1 *)((int)param_1 + 0x79) = 0;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}



/* ==== FUN_004057e0 @ 004057e0 ==== 
 * signature: undefined4 * __thiscall FUN_004057e0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004057e0-004058b4
 */

undefined4 * __thiscall
FUN_004057e0(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *this_00;
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040c7d9;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 0x4c);
  ExceptionList = &local_c;
  FUN_004011a0(this_00);
  local_4 = 0;
  FUN_004011a0((undefined4 *)((int)this + 0x90));
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar1 = GetSystemMetrics(0);
  *(int *)((int)this + 0x9c) = iVar1;
  iVar1 = GetSystemMetrics(1);
  *(int *)((int)this + 0xa0) = iVar1;
  *(undefined4 *)((int)this + 0x18) = param_4;
  *(undefined ***)this = &PTR_FUN_0040d1fc;
  *(undefined4 *)((int)this + 0x1c) = param_5;
  *(undefined4 *)((int)this + 0x7c) = param_6;
  if (param_1 == (char *)0x0) {
    FUN_00401000(this_00);
  }
  else {
    FUN_004010f0(this_00,param_1,0,0);
  }
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined1 *)((int)this + 0x48) = 0;
  ExceptionList = local_c;
  return this;
}



/* ==== FUN_004058c0 @ 004058c0 ==== 
 * signature: undefined __fastcall FUN_004058c0(int * param_1)
 * body: 004058c0-00405959
 */

void __fastcall FUN_004058c0(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0040c809;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_0040d1fc;
  piVar1 = (int *)param_1[0x19];
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x19] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1a] = 0;
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1c] = 0;
  }
  UnhookHorse();
  (**(code **)(*param_1 + 0x1c))();
  local_4 = local_4 & 0xffffff00;
  FUN_004011b0((int)(param_1 + 0x24));
  local_4 = 0xffffffff;
  FUN_004011b0((int)(param_1 + 0x13));
  ExceptionList = pvStack_c;
  return;
}



/* ==== FUN_00405960 @ 00405960 ==== 
 * signature: int * __thiscall FUN_00405960(void * this, byte param_1)
 * body: 00405960-0040597d
 */

int * __thiscall FUN_00405960(void *this,byte param_1)

{
  FUN_004058c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00405a22(this);
  }
  return this;
}



/* ==== FUN_00405980 @ 00405980 ==== 
 * signature: bool __cdecl FUN_00405980(LPCSTR param_1, char * param_2, uint param_3)
 * body: 00405980-004059c0
 */

bool __cdecl FUN_00405980(LPCSTR param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  pFVar1 = (FILE *)FUN_0040624f(param_1,&DAT_0040f2f4);
  if (pFVar1 != (FILE *)0x0) {
    uVar2 = FUN_0040630e(param_2,param_3,1,(int *)pFVar1);
    bVar3 = uVar2 != 0;
    FUN_00405fb2(pFVar1);
  }
  return bVar3;
}



/* ==== FUN_004059d0 @ 004059d0 ==== 
 * signature: undefined4 __cdecl FUN_004059d0(LPCSTR param_1)
 * body: 004059d0-00405a06
 */

undefined4 __cdecl FUN_004059d0(LPCSTR param_1)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  uint local_118 [4];
  undefined4 local_108;
  
  pvVar1 = FUN_0040646a(param_1,local_118);
  uVar2 = 0;
  if (pvVar1 != (HANDLE)0xffffffff) {
    FUN_00406534(pvVar1);
    uVar2 = local_108;
  }
  return uVar2;
}



/* ==== DDRAW.DLL::DirectDrawCreate @ 00405a10 ==== 
 * signature: undefined DirectDrawCreate(void)
 * body: 00405a10-00405a15
 * thunk to: DDRAW.DLL::DirectDrawCreate
 */

void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00405a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}



/* ==== HORSEHOOK.DLL::UnhookHorse @ 00405a16 ==== 
 * signature: undefined UnhookHorse(void)
 * body: 00405a16-00405a1b
 * thunk to: HORSEHOOK.DLL::UnhookHorse
 */

void UnhookHorse(void)

{
                    /* WARNING: Could not recover jumptable at 0x00405a16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UnhookHorse();
  return;
}



/* ==== HORSEHOOK.DLL::HookHorse @ 00405a1c ==== 
 * signature: undefined HookHorse(void)
 * body: 00405a1c-00405a21
 * thunk to: HORSEHOOK.DLL::HookHorse
 */

void HookHorse(void)

{
                    /* WARNING: Could not recover jumptable at 0x00405a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HookHorse();
  return;
}



/* ==== FUN_00405a22 @ 00405a22 ==== 
 * signature: undefined __cdecl FUN_00405a22(LPVOID param_1)
 * body: 00405a22-00405a2c
 */

void __cdecl FUN_00405a22(LPVOID param_1)

{
  FUN_004062df(param_1);
  return;
}



/* ==== operator_new @ 00405a2d ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 00405a2d-00405a3a
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}



/* ==== FUN_00405a3b @ 00405a3b ==== 
 * signature: int __cdecl FUN_00405a3b(undefined1 * param_1, byte * param_2, undefined4 * param_3)
 * body: 00405a3b-00405a8b
 */

int __cdecl FUN_00405a3b(undefined1 *param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_0040680b((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004066f6(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_00405a8c @ 00405a8c ==== 
 * signature: undefined __stdcall FUN_00405a8c(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405a8c-00405ab8
 */

void FUN_00405a8c(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00405ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00405ab9 @ 00405ab9 ==== 
 * signature: undefined __stdcall FUN_00405ab9(void)
 * body: 00405ab9-00405abf
 */

void FUN_00405ab9(void)

{
  return;
}



/* ==== FUN_00405ac0 @ 00405ac0 ==== 
 * signature: undefined __stdcall FUN_00405ac0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405ac0-00405ac6
 */

void FUN_00405ac0(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00405ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00405ac7 @ 00405ac7 ==== 
 * signature: undefined __stdcall FUN_00405ac7(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405ac7-00405acd
 */

void FUN_00405ac7(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00405acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00405ace @ 00405ace ==== 
 * signature: undefined __stdcall FUN_00405ace(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 00405ace-00405b1c
 */

void FUN_00405ace(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x405af6,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ==== FUN_00405b1d @ 00405b1d ==== 
 * signature: undefined4 __cdecl FUN_00405b1d(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405b1d-00405b52
 */

undefined4 __cdecl
FUN_00405b1d(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_0040745c(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}



/* ==== FUN_00405b53 @ 00405b53 ==== 
 * signature: undefined4 __cdecl FUN_00405b53(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00405b53-00405ba6
 */

undefined4 __cdecl
FUN_00405b53(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  local_14 = FUN_00405ba7;
  local_8 = param_4 + 1;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}



/* ==== FUN_00405ba7 @ 00405ba7 ==== 
 * signature: undefined __cdecl FUN_00405ba7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 00405ba7-00405bcb
 */

void __cdecl FUN_00405ba7(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_0040745c(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}



/* ==== FUN_00405bcc @ 00405bcc ==== 
 * signature: undefined4 __cdecl FUN_00405bcc(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00405bcc-00405c7f
 */

undefined4 __cdecl
FUN_00405bcc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_00405c80;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x405c52;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_0040fd54)(*param_1,&local_34);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}



/* ==== FUN_00405c80 @ 00405c80 ==== 
 * signature: undefined4 __cdecl FUN_00405c80(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 00405c80-00405cec
 */

undefined4 __cdecl FUN_00405c80(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_0040745c(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_00405ace(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00405cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}



/* ==== FUN_00405ced @ 00405ced ==== 
 * signature: undefined4 __stdcall FUN_00405ced(void)
 * body: 00405ced-00405cf4
 */

undefined4 FUN_00405ced(void)

{
  return 1;
}



/* ==== FUN_00405cf5 @ 00405cf5 ==== 
 * signature: int __cdecl FUN_00405cf5(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 00405cf5-00405d6f
 */

int __cdecl FUN_00405cf5(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = uVar5;
  uVar3 = uVar5;
  while (uVar2 = uVar4, -1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_00407d02();
    }
    uVar5 = uVar5 - 1;
    if (((*(int *)(iVar1 + 4 + uVar5 * 0x14) < param_3) &&
        (param_3 <= *(int *)(iVar1 + uVar5 * 0x14 + 8))) || (uVar4 = uVar2, uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar4 = uVar5;
      uVar3 = uVar2;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_00407d02();
  }
  return iVar1 + uVar5 * 0x14;
}



/* ==== __global_unwind2 @ 00405d70 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00405d70-00405d8f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x405d88,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00405d90 @ 00405d90 ==== 
 * signature: undefined4 __cdecl FUN_00405d90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00405d90-00405db1
 */

undefined4 __cdecl
FUN_00405d90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00405db2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00405db2-00405e19
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00405d90;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00405e46();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== __abnormal_termination @ 00405e1a ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 00405e1a-00405e3c
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00405d90) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== __NLG_Notify1 @ 00405e3d ==== 
 * signature: undefined __fastcall __NLG_Notify1(undefined4 param_1)
 * body: 00405e3d-00405e45
 * note: Library Function - Single Match  __NLG_Notify1  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040f300 = param_1;
  DAT_0040f2fc = in_EAX;
  DAT_0040f304 = unaff_EBP;
  return;
}



/* ==== FUN_00405e46 @ 00405e46 ==== 
 * signature: undefined __stdcall FUN_00405e46(void)
 * body: 00405e46-00405e5d
 */

void FUN_00405e46(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040f300 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0040f2fc = in_EAX;
  DAT_0040f304 = unaff_EBP;
  return;
}



/* ==== FUN_00405e5e @ 00405e5e ==== 
 * signature: undefined __stdcall FUN_00405e5e(void)
 * body: 00405e5e-00405e8a
 */

void FUN_00405e5e(void)

{
  if (DAT_004112f8 != (code *)0x0) {
    (*DAT_004112f8)();
  }
  FUN_00405f46((undefined4 *)&DAT_0040f008,(undefined4 *)&DAT_0040f018);
  FUN_00405f46((undefined4 *)&DAT_0040f000,(undefined4 *)&DAT_0040f004);
  return;
}



/* ==== FUN_00405e8b @ 00405e8b ==== 
 * signature: undefined __cdecl FUN_00405e8b(UINT param_1)
 * body: 00405e8b-00405e9b
 */

void __cdecl FUN_00405e8b(UINT param_1)

{
  FUN_00405ead(param_1,0,0);
  return;
}



/* ==== __exit @ 00405e9c ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00405e9c-00405eac
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00405ead(_Code,1,0);
  return;
}



/* ==== FUN_00405ead @ 00405ead ==== 
 * signature: undefined __cdecl FUN_00405ead(UINT param_1, int param_2, int param_3)
 * body: 00405ead-00405f45
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405ead(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040fd0c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040fd08 = 1;
  DAT_0040fd04 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004112f4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004112f0 - 4), DAT_004112f4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004112f4 <= puVar1);
    }
    FUN_00405f46((undefined4 *)&DAT_0040f01c,(undefined4 *)&DAT_0040f024);
  }
  FUN_00405f46((undefined4 *)&DAT_0040f028,(undefined4 *)&DAT_0040f030);
  if (param_3 != 0) {
    return;
  }
  DAT_0040fd0c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00405f46 @ 00405f46 ==== 
 * signature: undefined __cdecl FUN_00405f46(undefined4 * param_1, undefined4 * param_2)
 * body: 00405f46-00405f5f
 */

void __cdecl FUN_00405f46(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00405f60 @ 00405f60 ==== 
 * signature: undefined __cdecl FUN_00405f60(undefined4 param_1)
 * body: 00405f60-00405f69
 */

void __cdecl FUN_00405f60(undefined4 param_1)

{
  DAT_0040f308 = param_1;
  return;
}



/* ==== FUN_00405f6a @ 00405f6a ==== 
 * signature: uint __stdcall FUN_00405f6a(void)
 * body: 00405f6a-00405f87
 */

uint FUN_00405f6a(void)

{
  DAT_0040f308 = DAT_0040f308 * 0x343fd + 0x269ec3;
  return DAT_0040f308 >> 0x10 & 0x7fff;
}



/* ==== FUN_00405f88 @ 00405f88 ==== 
 * signature: undefined4 __cdecl FUN_00405f88(LPCSTR param_1)
 * body: 00405f88-00405fb1
 */

undefined4 __cdecl FUN_00405f88(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_00407d58(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_00405fb2 @ 00405fb2 ==== 
 * signature: undefined4 __cdecl FUN_00405fb2(FILE * param_1)
 * body: 00405fb2-00406007
 */

undefined4 __cdecl FUN_00405fb2(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_00407ed8((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00407dbf(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_004062df(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}



/* ==== FUN_00406008 @ 00406008 ==== 
 * signature: int __cdecl FUN_00406008(int * param_1, byte * param_2)
 * body: 00406008-00406039
 */

int __cdecl FUN_00406008(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00407015(param_1);
  iVar2 = FUN_0040680b(param_1,param_2,(undefined4 *)&stack0x0000000c);
  FUN_004070a2(iVar1,param_1);
  return iVar2;
}



/* ==== FUN_0040603a @ 0040603a ==== 
 * signature: int __thiscall FUN_0040603a(void * this, byte * param_1)
 * body: 0040603a-004060c4
 */

int __thiscall FUN_0040603a(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0040f7ac < 2) {
      uVar1 = (byte)PTR_DAT_0040f5a0[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_0040f5a0;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_00407198(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0040f7ac < 2) {
      uVar2 = (byte)PTR_DAT_0040f5a0[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_00407198(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== FUN_004060c5 @ 004060c5 ==== 
 * signature: undefined __thiscall FUN_004060c5(void * this, byte * param_1)
 * body: 004060c5-004060cf
 */

void __thiscall FUN_004060c5(void *this,byte *param_1)

{
  FUN_0040603a(this,param_1);
  return;
}



/* ==== FUN_004060d5 @ 004060d5 ==== 
 * signature: uint * __stdcall FUN_004060d5(uint * param_1, char param_2)
 * body: 004060d5-004060df
 */

uint * FUN_004060d5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 004060e0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 004060d0-004060d4;004060e0-0040619b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== _strncmp @ 004061a0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 004061a0-004061d7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== FUN_004061d8 @ 004061d8 ==== 
 * signature: char * __cdecl FUN_004061d8(char * param_1, int param_2, undefined4 * param_3)
 * body: 004061d8-0040622e
 */

char * __cdecl FUN_004061d8(char *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    param_1 = (char *)0x0;
  }
  else {
    param_2 = param_2 + -1;
    pcVar3 = param_1;
    if (param_2 != 0) {
      while( true ) {
        piVar1 = param_3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar2 = FUN_00407fe4(param_3);
        }
        else {
          uVar2 = (uint)*(byte *)*param_3;
          *param_3 = (byte *)*param_3 + 1;
        }
        if (uVar2 == 0xffffffff) break;
        *pcVar3 = (char)uVar2;
        pcVar3 = pcVar3 + 1;
        if (((char)uVar2 == '\n') || (param_2 = param_2 + -1, param_2 == 0)) goto LAB_0040621c;
      }
      if (pcVar3 == param_1) {
        return (char *)0x0;
      }
    }
LAB_0040621c:
    *pcVar3 = '\0';
  }
  return param_1;
}



/* ==== FUN_0040622f @ 0040622f ==== 
 * signature: undefined __cdecl FUN_0040622f(LPCSTR param_1, char * param_2, uint param_3)
 * body: 0040622f-0040624e
 */

void __cdecl FUN_0040622f(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040822d();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_004080bd(param_1,param_2,param_3,puVar1);
  return;
}



/* ==== FUN_0040624f @ 0040624f ==== 
 * signature: undefined __cdecl FUN_0040624f(LPCSTR param_1, char * param_2)
 * body: 0040624f-00406261
 */

void __cdecl FUN_0040624f(LPCSTR param_1,char *param_2)

{
  FUN_0040622f(param_1,param_2,0x40);
  return;
}



/* ==== FUN_00406262 @ 00406262 ==== 
 * signature: int * __cdecl FUN_00406262(int param_1, int param_2)
 * body: 00406262-004062de
 */

int * __cdecl FUN_00406262(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size < DAT_0040f934 || (int)_Size - (int)DAT_0040f934 == 0) &&
         (piVar1 = FUN_004086f3(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_004102bc,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0040fd60 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_00408308(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}



/* ==== FUN_004062df @ 004062df ==== 
 * signature: undefined __cdecl FUN_004062df(LPVOID param_1)
 * body: 004062df-0040630d
 */

void __cdecl FUN_004062df(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0040839d((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_004083c8(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004102bc,0,param_1);
  }
  return;
}



/* ==== FUN_0040630e @ 0040630e ==== 
 * signature: uint __cdecl FUN_0040630e(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 0040630e-004063f5
 */

uint __cdecl FUN_0040630e(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  piVar1 = param_4;
  pcVar6 = (char *)(param_2 * param_3);
  if (pcVar6 == (char *)0x0) {
    param_3 = 0;
  }
  else {
    pcVar5 = param_1;
    param_1 = pcVar6;
    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {
      param_4 = (int *)0x1000;
    }
    else {
      param_4 = (int *)param_4[6];
    }
    do {
      if (((*(ushort *)(piVar1 + 3) & 0x10c) == 0) ||
         (pcVar2 = (char *)piVar1[1], pcVar2 == (char *)0x0)) {
        if (param_1 < param_4) {
          uVar4 = FUN_00407fe4(piVar1);
          if (uVar4 == 0xffffffff) goto LAB_004063ea;
          *pcVar5 = (char)uVar4;
          param_4 = (int *)piVar1[6];
          pcVar5 = pcVar5 + 1;
          param_1 = param_1 + -1;
        }
        else {
          pcVar2 = param_1;
          if (param_4 != (int *)0x0) {
            pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);
          }
          iVar3 = FUN_00409385(piVar1[4],pcVar5,pcVar2);
          if (iVar3 == 0) {
            piVar1[3] = piVar1[3] | 0x10;
LAB_004063ea:
            return (uint)((int)pcVar6 - (int)param_1) / param_2;
          }
          if (iVar3 == -1) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_004063ea;
          }
          param_1 = param_1 + -iVar3;
          pcVar5 = pcVar5 + iVar3;
        }
      }
      else {
        pcVar7 = param_1;
        if (pcVar2 <= param_1) {
          pcVar7 = pcVar2;
        }
        FUN_00409050((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);
        param_1 = param_1 + -(int)pcVar7;
        piVar1[1] = piVar1[1] - (int)pcVar7;
        *piVar1 = (int)(pcVar7 + *piVar1);
        pcVar5 = pcVar5 + (int)pcVar7;
      }
    } while (param_1 != (char *)0x0);
  }
  return param_3;
}



/* ==== _malloc @ 004063f6 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 004063f6-00406407
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0040fd60);
  return pvVar1;
}



/* ==== __nh_malloc @ 00406408 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 00406408-00406433
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_00406434((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00408308(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_00406434 @ 00406434 ==== 
 * signature: undefined __cdecl FUN_00406434(uint * param_1)
 * body: 00406434-00406469
 */

void __cdecl FUN_00406434(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040f934) && (piVar1 = FUN_004086f3(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004102bc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== FUN_0040646a @ 0040646a ==== 
 * signature: HANDLE __cdecl FUN_0040646a(LPCSTR param_1, uint * param_2)
 * body: 0040646a-00406533
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HANDLE __cdecl FUN_0040646a(LPCSTR param_1,uint *param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  _WIN32_FIND_DATAA local_144;
  
  pvVar1 = FindFirstFileA(param_1,&local_144);
  if (pvVar1 != (HANDLE)0xffffffff) {
    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;
    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);
    param_2[1] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);
    param_2[2] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);
    param_2[3] = uVar3;
    param_2[4] = local_144.nFileSizeLow;
    FUN_004097c0(param_2 + 5,(uint *)local_144.cFileName);
    return pvVar1;
  }
  DVar2 = GetLastError();
  if (1 < DVar2) {
    if (DVar2 < 4) {
      _DAT_0040fcc4 = 2;
      return (HANDLE)0xffffffff;
    }
    if (DVar2 == 8) {
      _DAT_0040fcc4 = 0xc;
      return (HANDLE)0xffffffff;
    }
    if (DVar2 == 0x12) {
      _DAT_0040fcc4 = 2;
      return (HANDLE)0xffffffff;
    }
  }
  _DAT_0040fcc4 = 0x16;
  return (HANDLE)0xffffffff;
}



/* ==== FUN_00406534 @ 00406534 ==== 
 * signature: undefined4 __cdecl FUN_00406534(HANDLE param_1)
 * body: 00406534-00406552
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00406534(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    _DAT_0040fcc4 = 0x16;
    return 0xffffffff;
  }
  return 0;
}



/* ==== ___timet_from_ft @ 00406553 ==== 
 * signature: int __cdecl ___timet_from_ft(FILETIME * param_1)
 * body: 00406553-004065b6
 * note: Library Function - Single Match  ___timet_from_ft  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    ___timet_from_ft
   
   Library: Visual Studio 2003 Release */

int __cdecl ___timet_from_ft(FILETIME *param_1)

{
  BOOL BVar1;
  int iVar2;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((param_1->dwLowDateTime != 0) || (param_1->dwHighDateTime != 0)) {
    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);
    if (BVar1 != 0) {
      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);
      if (BVar1 != 0) {
        iVar2 = FUN_004098b0((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);
        return iVar2;
      }
    }
  }
  return -1;
}



/* ==== entry @ 004065b7 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004065b7-004066a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  HMODULE pHVar3;
  UINT UVar4;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d228;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040fcdc = DVar1 >> 8 & 0xff;
  _DAT_0040fcd8 = DVar1 & 0xff;
  _DAT_0040fcd4 = _DAT_0040fcd8 * 0x100 + _DAT_0040fcdc;
  _DAT_0040fcd0 = DVar1 >> 0x10;
  iVar2 = FUN_00408323(0);
  if (iVar2 == 0) {
    FUN_004066d2(0x1c);
  }
  local_8 = 0;
  FUN_00409615();
  DAT_004112e4 = GetCommandLineA();
  DAT_0040fd10 = FUN_00409e54();
  FUN_00409c07();
  FUN_00409b4e();
  FUN_00405e5e();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_00409af6();
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00401ad0((int)pHVar3);
  FUN_00405e8b(UVar4);
  FUN_00409972(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_004066a2 @ 004066a2 ==== 
 * signature: undefined __stdcall FUN_004066a2(void)
 * body: 004066a2-004066ac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004066a2(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 004066ad ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004066ad-004066ce
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040fd18 == 1) {
    FUN_0040a068();
  }
  FUN_0040a0a1(param_1);
  (*(code *)PTR___exit_0040f310)(0xff);
  return;
}



/* ==== FUN_004066d2 @ 004066d2 ==== 
 * signature: undefined __cdecl FUN_004066d2(DWORD param_1)
 * body: 004066d2-004066f4
 */

void __cdecl FUN_004066d2(DWORD param_1)

{
  if (DAT_0040fd18 == 1) {
    FUN_0040a068();
  }
  FUN_0040a0a1(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_004066f6 @ 004066f6 ==== 
 * signature: uint __cdecl FUN_004066f6(uint param_1, int * param_2)
 * body: 004066f6-0040680a
 */

uint __cdecl FUN_004066f6(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  byte bVar5;
  undefined3 extraout_var;
  undefined *puVar6;
  int *piVar7;
  
  piVar4 = param_2;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_004067ff:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_004067ff;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_0040f340 && (piVar4 != (int *)&DAT_0040f360)) ||
        (bVar5 = FUN_0040a238(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_0040a1f4(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_00408e9e(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_0040f940;
        }
        else {
          puVar6 = (undefined *)((&DAT_004101a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_0040957b(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_00408e9e(uVar2,pcVar3,(uint)piVar7);
      }
      *(undefined1 *)piVar4[2] = (undefined1)param_1;
    }
    if (param_2 == piVar7) {
      return param_1 & 0xff;
    }
    piVar4[3] = piVar4[3] | 0x20;
  }
  return 0xffffffff;
}



/* ==== FUN_0040680b @ 0040680b ==== 
 * signature: int __cdecl FUN_0040680b(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 0040680b-00406f2b
 */

int __cdecl FUN_0040680b(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  undefined4 uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined1 local_24c [511];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  CHAR local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined1 *local_10;
  WCHAR *local_c;
  uint local_8;
  
  local_34 = 0;
  bVar9 = *param_2;
  local_10 = (undefined1 *)0x0;
  local_18 = 0;
  pbVar1 = param_2;
  do {
    if ((bVar9 == 0) || (param_2 = pbVar1 + 1, local_18 < 0)) {
      return local_18;
    }
    if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)((int)&PTR_FUN_0040d214 + (int)(char)bVar9) & 0xf;
    }
    local_34 = (int)(char)(&DAT_0040d234)[uVar2 * 8 + local_34] >> 4;
    switch(local_34) {
    case 0:
switchD_00406879_caseD_0:
      local_28 = 0;
      if ((PTR_DAT_0040f5a0[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        FUN_00406f4c((int)(char)bVar9,param_1,&local_18);
        bVar9 = *param_2;
        param_2 = pbVar1 + 2;
      }
      FUN_00406f4c((int)(char)bVar9,param_1,&local_18);
      break;
    case 1:
      local_14 = -1;
      local_38 = 0;
      local_2c = 0;
      local_24 = 0;
      local_20 = 0;
      local_8 = 0;
      local_28 = 0;
      break;
    case 2:
      if (bVar9 == 0x20) {
        local_8 = local_8 | 2;
      }
      else if (bVar9 == 0x23) {
        local_8 = local_8 | 0x80;
      }
      else if (bVar9 == 0x2b) {
        local_8 = local_8 | 1;
      }
      else if (bVar9 == 0x2d) {
        local_8 = local_8 | 4;
      }
      else if (bVar9 == 0x30) {
        local_8 = local_8 | 8;
      }
      break;
    case 3:
      if (bVar9 == 0x2a) {
        local_24 = FUN_00406fea((int *)&param_3);
        if (local_24 < 0) {
          local_8 = local_8 | 4;
          local_24 = -local_24;
        }
      }
      else {
        local_24 = (char)bVar9 + -0x30 + local_24 * 10;
      }
      break;
    case 4:
      local_14 = 0;
      break;
    case 5:
      if (bVar9 == 0x2a) {
        local_14 = FUN_00406fea((int *)&param_3);
        if (local_14 < 0) {
          local_14 = -1;
        }
      }
      else {
        local_14 = (char)bVar9 + -0x30 + local_14 * 10;
      }
      break;
    case 6:
      if (bVar9 == 0x49) {
        if ((*param_2 != 0x36) || (pbVar1[2] != 0x34)) {
          local_34 = 0;
          goto switchD_00406879_caseD_0;
        }
        param_2 = pbVar1 + 3;
        local_8 = local_8 | 0x8000;
      }
      else if (bVar9 == 0x68) {
        local_8 = local_8 | 0x20;
      }
      else if (bVar9 == 0x6c) {
        local_8 = local_8 | 0x10;
      }
      else if (bVar9 == 0x77) {
        local_8 = local_8 | 0x800;
      }
      break;
    case 7:
      pWVar4 = local_c;
      if ((char)bVar9 < 'h') {
        if ((char)bVar9 < 'e') {
          if ((char)bVar9 < 'Y') {
            if (bVar9 == 0x58) {
LAB_00406c8a:
              local_30 = 7;
LAB_00406c91:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00406cfb;
            }
            if (bVar9 != 0x43) {
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_8 & 0x830) == 0) {
                    local_8 = local_8 | 0x800;
                  }
                  goto LAB_00406a38;
                }
                goto LAB_00406e15;
              }
              local_38 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_00406a99;
            }
            if ((local_8 & 0x830) == 0) {
              local_8 = local_8 | 0x800;
            }
LAB_00406ac6:
            if ((local_8 & 0x810) == 0) {
              uVar5 = FUN_00406fea((int *)&param_3);
              local_24c[0] = (char)uVar5;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar5 = FUN_00407007((int *)&param_3);
              local_10 = (undefined1 *)FUN_0040a2db(local_24c,(WCHAR)uVar5);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar4 = (WCHAR *)local_24c;
          }
          else if (bVar9 == 0x5a) {
            psVar6 = (short *)FUN_00406fea((int *)&param_3);
            if ((psVar6 == (short *)0x0) ||
               (pWVar4 = *(WCHAR **)(psVar6 + 2), pWVar4 == (WCHAR *)0x0)) {
              local_c = (WCHAR *)PTR_DAT_0040f318;
              pWVar4 = (WCHAR *)PTR_DAT_0040f318;
              goto LAB_00406c0b;
            }
            if ((local_8 & 0x800) == 0) {
              local_28 = 0;
              local_10 = (undefined1 *)(int)*psVar6;
            }
            else {
              local_28 = 1;
              local_10 = (undefined1 *)((uint)(int)*psVar6 >> 1);
            }
          }
          else {
            if (bVar9 == 99) goto LAB_00406ac6;
            if (bVar9 == 100) goto LAB_00406cf0;
          }
        }
        else {
LAB_00406a99:
          local_8 = local_8 | 0x40;
          pWVar4 = (WCHAR *)local_24c;
          if (local_14 < 0) {
            local_14 = 6;
          }
          else if ((local_14 == 0) && (bVar9 == 0x67)) {
            local_14 = 1;
          }
          local_4c = *param_3;
          local_48 = param_3[1];
          param_3 = param_3 + 2;
          local_c = pWVar4;
          (*(code *)PTR_FUN_0040fa70)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);
          uVar2 = local_8 & 0x80;
          if ((uVar2 != 0) && (local_14 == 0)) {
            (*(code *)PTR_FUN_0040fa7c)(local_24c);
          }
          if ((bVar9 == 0x67) && (uVar2 == 0)) {
            (*(code *)PTR_FUN_0040fa74)(local_24c);
          }
          if (local_24c[0] == '-') {
            local_8 = local_8 | 0x100;
            pWVar4 = (WCHAR *)(local_24c + 1);
            local_c = pWVar4;
          }
LAB_00406c0b:
          local_10 = (undefined1 *)_strlen((char *)pWVar4);
          pWVar4 = local_c;
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_00406cf0:
          local_8 = local_8 | 0x40;
        }
        else {
          if (bVar9 == 0x6e) {
            piVar7 = (int *)FUN_00406fea((int *)&param_3);
            if ((local_8 & 0x20) == 0) {
              *piVar7 = local_18;
            }
            else {
              *(undefined2 *)piVar7 = (undefined2)local_18;
            }
            local_2c = 1;
            break;
          }
          if (bVar9 == 0x6f) {
            local_10 = (undefined1 *)0x8;
            if ((local_8 & 0x80) != 0) {
              local_8 = local_8 | 0x200;
            }
            goto LAB_00406cfb;
          }
          if (bVar9 == 0x70) {
            local_14 = 8;
            goto LAB_00406c8a;
          }
          if (bVar9 == 0x73) {
LAB_00406a38:
            iVar10 = local_14;
            if (local_14 == -1) {
              iVar10 = 0x7fffffff;
            }
            pWVar3 = (WCHAR *)FUN_00406fea((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              pWVar4 = pWVar3;
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_0040f318;
                pWVar4 = (WCHAR *)PTR_DAT_0040f318;
              }
              for (; (iVar10 != 0 && ((char)*pWVar3 != '\0')); pWVar3 = (WCHAR *)((int)pWVar3 + 1))
              {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar3 - (int)pWVar4);
            }
            else {
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_0040f31c;
              }
              local_28 = 1;
              for (pWVar4 = pWVar3; (iVar10 != 0 && (*pWVar4 != L'\0')); pWVar4 = pWVar4 + 1) {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar4 - (int)pWVar3 >> 1);
              pWVar4 = pWVar3;
            }
            goto LAB_00406e15;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_00406e15;
            local_30 = 0x27;
            goto LAB_00406c91;
          }
        }
        local_10 = (undefined1 *)0xa;
LAB_00406cfb:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar2 = FUN_00406fea((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
              goto LAB_00406d4e;
            }
            uVar2 = FUN_00406fea((int *)&param_3);
          }
          else if ((local_8 & 0x40) == 0) {
            uVar2 = FUN_00406fea((int *)&param_3);
            uVar2 = uVar2 & 0xffff;
          }
          else {
            uVar5 = FUN_00406fea((int *)&param_3);
            uVar2 = (uint)(short)uVar5;
          }
          uVar13 = (ulonglong)(int)uVar2;
        }
        else {
          uVar13 = FUN_00406ff7((int *)&param_3);
        }
LAB_00406d4e:
        iVar10 = (int)(uVar13 >> 0x20);
        if ((((local_8 & 0x40) != 0) && (iVar10 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_8 = local_8 | 0x100;
          uVar13 = CONCAT44(-(iVar10 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        uVar2 = (uint)(uVar13 >> 0x20);
        uVar15 = uVar13 & 0xffffffff;
        if ((local_8 & 0x8000) == 0) {
          uVar2 = 0;
        }
        if (local_14 < 0) {
          local_14 = 1;
        }
        else {
          local_8 = local_8 & 0xfffffff7;
        }
        if ((int)uVar13 == 0 && uVar2 == 0) {
          local_20 = 0;
        }
        local_c = (WCHAR *)&local_4d;
        while( true ) {
          uVar11 = (uint)uVar15;
          iVar10 = local_14 + -1;
          if ((local_14 < 1) && (uVar11 == 0 && uVar2 == 0)) break;
          local_40 = (int)local_10 >> 0x1f;
          local_44 = (uint)local_10;
          local_14 = iVar10;
          uVar14 = __aullrem(uVar11,uVar2,(uint)local_10,local_40);
          iVar10 = (int)uVar14 + 0x30;
          uVar15 = __aulldiv(uVar11,uVar2,local_44,local_40);
          uVar2 = (uint)(uVar15 >> 0x20);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + local_30;
          }
          pWVar4 = (WCHAR *)((int)local_c + -1);
          *(char *)local_c = (char)iVar10;
          local_c = pWVar4;
        }
        iVar8 = -(int)local_c;
        local_10 = &local_4d + iVar8;
        pWVar4 = (WCHAR *)((int)local_c + 1);
        local_14 = iVar10;
        if (((local_8 & 0x200) != 0) &&
           ((*(char *)pWVar4 != '0' || (local_10 == (undefined1 *)0x0)))) {
          *(char *)local_c = '0';
          local_10 = (undefined1 *)((int)&local_4c + iVar8);
          pWVar4 = local_c;
        }
      }
LAB_00406e15:
      local_c = pWVar4;
      uVar2 = local_8;
      if (local_2c == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) == 0) goto LAB_00406e4d;
              local_1a = ' ';
            }
            else {
              local_1a = '+';
            }
          }
          else {
            local_1a = '-';
          }
          local_20 = 1;
        }
LAB_00406e4d:
        iVar10 = (local_24 - local_20) - (int)local_10;
        if ((local_8 & 0xc) == 0) {
          FUN_00406f81(0x20,iVar10,param_1,&local_18);
        }
        FUN_00406fb2(&local_1a,local_20,param_1,&local_18);
        if (((uVar2 & 8) != 0) && ((uVar2 & 4) == 0)) {
          FUN_00406f81(0x30,iVar10,param_1,&local_18);
        }
        if ((local_28 == 0) || (puVar12 = local_10, pWVar4 = local_c, (int)local_10 < 1)) {
          FUN_00406fb2((char *)local_c,(int)local_10,param_1,&local_18);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar8 = FUN_0040a2db(local_3c,*pWVar4);
            if (iVar8 < 1) break;
            FUN_00406fb2(local_3c,iVar8,param_1,&local_18);
            pWVar4 = pWVar4 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((local_8 & 4) != 0) {
          FUN_00406f81(0x20,iVar10,param_1,&local_18);
        }
      }
    }
    bVar9 = *param_2;
    pbVar1 = param_2;
  } while( true );
}



/* ==== FUN_00406f4c @ 00406f4c ==== 
 * signature: undefined __cdecl FUN_00406f4c(uint param_1, int * param_2, int * param_3)
 * body: 00406f4c-00406f80
 */

void __cdecl FUN_00406f4c(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_004066f6(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00406f81 @ 00406f81 ==== 
 * signature: undefined __cdecl FUN_00406f81(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00406f81-00406fb1
 */

void __cdecl FUN_00406f81(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00406f4c(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00406fb2 @ 00406fb2 ==== 
 * signature: undefined __cdecl FUN_00406fb2(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00406fb2-00406fe9
 */

void __cdecl FUN_00406fb2(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00406f4c((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00406fea @ 00406fea ==== 
 * signature: undefined4 __cdecl FUN_00406fea(int * param_1)
 * body: 00406fea-00406ff6
 */

undefined4 __cdecl FUN_00406fea(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_00406ff7 @ 00406ff7 ==== 
 * signature: undefined8 __cdecl FUN_00406ff7(int * param_1)
 * body: 00406ff7-00407006
 */

undefined8 __cdecl FUN_00406ff7(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_00407007 @ 00407007 ==== 
 * signature: undefined4 __cdecl FUN_00407007(int * param_1)
 * body: 00407007-00407014
 */

undefined4 __cdecl FUN_00407007(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}



/* ==== FUN_00407015 @ 00407015 ==== 
 * signature: undefined4 __cdecl FUN_00407015(undefined4 * param_1)
 * body: 00407015-004070a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00407015(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_0040a238(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_0040f340) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_0040f360) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_0040fd24 = _DAT_0040fd24 + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0040fd1c)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_0040fd1c)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_00407091;
    }
  }
  uVar1 = (&DAT_0040fd1c)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_00407091:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}



/* ==== FUN_004070a2 @ 004070a2 ==== 
 * signature: undefined __cdecl FUN_004070a2(int param_1, int * param_2)
 * body: 004070a2-004070de
 */

void __cdecl FUN_004070a2(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_00407ed8(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_00407ed8(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



/* ==== FUN_004070df @ 004070df ==== 
 * signature: undefined __stdcall FUN_004070df(void)
 * body: 004070df-00407183
 */

void FUN_004070df(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004112e0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004112e0) goto LAB_004070fe;
  DAT_004112e0 = iVar1;
LAB_004070fe:
  DAT_004102c0 = FUN_00406262(DAT_004112e0,4);
  if (DAT_004102c0 == (int *)0x0) {
    DAT_004112e0 = 0x14;
    DAT_004102c0 = FUN_00406262(0x14,4);
    if (DAT_004102c0 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0040f320;
  do {
    *(undefined ***)(iVar1 + (int)DAT_004102c0) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x40f5a0);
  uVar4 = 0;
  puVar3 = &DAT_0040f330;
  do {
    iVar1 = *(int *)((&DAT_004101a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x40f390);
  return;
}



/* ==== FUN_00407184 @ 00407184 ==== 
 * signature: int __stdcall FUN_00407184(void)
 * body: 00407184-00407197
 */

int FUN_00407184(void)

{
  int iVar1;
  
  iVar1 = FUN_00407f34();
  if (DAT_0040fd04 != '\0') {
    iVar1 = FUN_0040a435();
    return iVar1;
  }
  return iVar1;
}



/* ==== FUN_00407198 @ 00407198 ==== 
 * signature: uint __thiscall FUN_00407198(void * this, int param_1, uint param_2)
 * body: 00407198-0040720c
 */

uint __thiscall FUN_00407198(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_0040f5a0 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_0040f5a0[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_0040a48d(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}



/* ==== FUN_0040720d @ 0040720d ==== 
 * signature: int __cdecl FUN_0040720d(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 0040720d-0040731c
 */

int __cdecl
FUN_0040720d(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d2b0;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_0040fd28 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0040fd28 = 2;
    }
    else {
      DAT_0040fd28 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_00407431(param_3,param_4);
  }
  if (DAT_0040fd28 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_0040fd28 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0040fd44;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_0040a5e0();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_0040a5e0();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_0040731d @ 0040731d ==== 
 * signature: undefined4 __stdcall FUN_0040731d(void)
 * body: 0040731d-00407320
 */

undefined4 FUN_0040731d(void)

{
  return 1;
}



/* ==== FUN_00407321 @ 00407321 ==== 
 * signature: int __stdcall FUN_00407321(void)
 * body: 00407321-004073d0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00407321(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x40734a;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x407360;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x4073c3;
          FUN_0040a5e0();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x4073fb;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x407420;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x00407424;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_0040739d;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x407393;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x00407424:
            if (iVar3 != 0) goto LAB_0040739d;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_0040739d:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_004073d1 @ 004073d1 ==== 
 * signature: undefined4 __stdcall FUN_004073d1(void)
 * body: 004073d1-004073d4
 */

undefined4 FUN_004073d1(void)

{
  return 1;
}



/* ==== FUN_004073d5 @ 004073d5 ==== 
 * signature: int __stdcall FUN_004073d5(void)
 * body: 004073d5-00407430
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x004073e7) */
/* WARNING: Removing unreachable block (ram,0x004073ff) */
/* WARNING: Removing unreachable block (ram,0x0040740a) */
/* WARNING: Removing unreachable block (ram,0x00407406) */
/* WARNING: Removing unreachable block (ram,0x00407410) */
/* WARNING: Removing unreachable block (ram,0x0040742a) */

int FUN_004073d5(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00407431 @ 00407431 ==== 
 * signature: int __cdecl FUN_00407431(char * param_1, int param_2)
 * body: 00407431-0040745b
 */

int __cdecl FUN_00407431(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_0040745c @ 0040745c ==== 
 * signature: undefined4 __cdecl FUN_0040745c(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
 * body: 0040745c-004074f6
 */

undefined4 __cdecl
FUN_0040745c(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_00407d02();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_004074f7(param_1,param_2,param_3,param_4,(int)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_004077a3((int)param_2,param_4,(int)param_5,-1);
  }
  return 1;
}



/* ==== FUN_004074f7 @ 004074f7 ==== 
 * signature: undefined __cdecl FUN_004074f7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
 * body: 004074f7-0040769d
 */

void __cdecl
FUN_004074f7(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,int param_7,PVOID param_8)

{
  byte *pbVar1;
  PEXCEPTION_RECORD pEVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_14 = *(int *)((int)param_2 + 8);
  if ((local_14 < -1) || (*(int *)(param_5 + 4) <= local_14)) {
    FUN_00407d02();
  }
  pEVar2 = DAT_0040fd4c;
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      if (DAT_0040fd4c == (PEXCEPTION_RECORD)0x0) {
        return;
      }
      param_3 = DAT_0040fd50;
      local_18 = CONCAT31(local_18._1_3_,1);
      bVar3 = FUN_0040a673(DAT_0040fd4c,1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        FUN_00407d02();
      }
      param_1 = pEVar2;
      if (pEVar2->ExceptionCode != 0xe06d7363) goto LAB_00407673;
      if (((pEVar2->NumberParameters == 3) && (pEVar2->ExceptionInformation[0] == 0x19930520)) &&
         (pEVar2->ExceptionInformation[2] == 0)) {
        FUN_00407d02();
      }
    }
    iVar5 = local_14;
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      piVar4 = (int *)FUN_00405cf5(param_5,param_7,local_14,&local_8,&local_1c);
      do {
        if (local_1c <= local_8) {
          if (param_6 == '\0') {
            return;
          }
          FUN_00407bcc((int)param_1);
          return;
        }
        if ((*piVar4 <= iVar5) && (iVar5 <= piVar4[1])) {
          pbVar1 = (byte *)piVar4[4];
          for (local_10 = piVar4[3]; iVar5 = local_14, 0 < local_10; local_10 = local_10 + -1) {
            piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
            for (local_c = *piVar6; 0 < local_c; local_c = local_c + -1) {
              piVar6 = piVar6 + 1;
              iVar5 = FUN_00407746(pbVar1,(byte *)*piVar6,(uint *)param_1->ExceptionInformation[2]);
              if (iVar5 != 0) {
                FUN_00407857(param_1,param_2,param_3,param_4,param_5,pbVar1,(byte *)*piVar6,piVar4,
                             param_7,param_8);
                iVar5 = local_14;
                goto LAB_00407653;
              }
            }
            pbVar1 = pbVar1 + 0x10;
          }
        }
LAB_00407653:
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 5;
      } while( true );
    }
  }
LAB_00407673:
  if (param_6 == '\0') {
    FUN_0040769e(param_1,param_2,param_3,param_4,param_5,local_14,param_7,param_8);
    return;
  }
  FUN_00407cac();
  return;
}



/* ==== FUN_0040769e @ 0040769e ==== 
 * signature: undefined __cdecl FUN_0040769e(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
 * body: 0040769e-00407745
 */

void __cdecl
FUN_0040769e(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,int param_7,PVOID param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if ((DAT_0040fd54 != 0) &&
     (iVar1 = FUN_00405bcc(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar1 != 0)) {
    return;
  }
  piVar2 = (int *)FUN_00405cf5(param_5,param_7,param_6,&local_8,&local_c);
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    if ((*piVar2 <= param_6) && (param_6 <= piVar2[1])) {
      iVar3 = piVar2[3] * 0x10 + piVar2[4];
      iVar1 = *(int *)(iVar3 + -0xc);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
        FUN_00407857(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar3 + -0x10),(byte *)0x0,
                     piVar2,param_7,param_8);
      }
    }
    piVar2 = piVar2 + 5;
  }
  return;
}



/* ==== FUN_00407746 @ 00407746 ==== 
 * signature: undefined4 __cdecl FUN_00407746(byte * param_1, byte * param_2, uint * param_3)
 * body: 00407746-004077a2
 */

undefined4 __cdecl FUN_00407746(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_0040779d:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00407777:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_0040779d;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00407777;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_004077a3 @ 004077a3 ==== 
 * signature: undefined __cdecl FUN_004077a3(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004077a3-00407809
 */

void __cdecl FUN_004077a3(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d2c8;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_00407d02();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  ExceptionList = local_14;
  return;
}



/* ==== FUN_0040780a @ 0040780a ==== 
 * signature: undefined __stdcall FUN_0040780a(void)
 * body: 0040780a-00407813
 */

void FUN_0040780a(void)

{
  int unaff_EBP;
  
  FUN_00407841(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00407814 @ 00407814 ==== 
 * signature: undefined __stdcall FUN_00407814(void)
 * body: 00407814-00407840
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00407814(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + 0x10);
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar5 = *(int *)(unaff_EBP + -0x1c);
  while( true ) {
    iVar5 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar5;
    if (iVar5 == *(int *)(unaff_EBP + 0x14)) break;
    if ((iVar5 < 0) || (*(int *)(iVar3 + 4) <= iVar5)) {
      *(undefined4 *)(iVar2 + -4) = 0x4077e9;
      FUN_00407d02();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4 + iVar5 * 8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -4) = 0x103;
      *(int *)(iVar2 + -8) = iVar4;
      *(int *)(iVar2 + -0xc) = iVar1;
      *(undefined4 *)(iVar2 + -0x10) = 0x407804;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(int *)(iVar4 + 8) = iVar5;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_00407841 @ 00407841 ==== 
 * signature: undefined4 __cdecl FUN_00407841(undefined4 * param_1)
 * body: 00407841-00407856
 */

undefined4 __cdecl FUN_00407841(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)*param_1 != -0x1f928c9d) {
    return 0;
  }
  uVar1 = FUN_00407cac();
  return uVar1;
}



/* ==== FUN_00407857 @ 00407857 ==== 
 * signature: undefined __cdecl FUN_00407857(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
 * body: 00407857-004078d1
 */

void __cdecl
FUN_00407857(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_00407a08((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_00405ace(param_10,param_1);
  FUN_004077a3((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_004078d2(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_00405a8c(UNRECOVERED_JUMPTABLE);
  }
  return;
}



/* ==== FUN_004078d2 @ 004078d2 ==== 
 * signature: undefined4 __cdecl FUN_004078d2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 004078d2-0040796d
 */

undefined4 __cdecl
FUN_004078d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d2d8;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  DAT_0040fd4c = param_1;
  DAT_0040fd50 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00405b53(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00407998();
  ExceptionList = local_14;
  return uVar1;
}



/* ==== FUN_0040796e @ 0040796e ==== 
 * signature: undefined __stdcall FUN_0040796e(void)
 * body: 0040796e-00407977
 */

void FUN_0040796e(void)

{
  int unaff_EBP;
  
  FUN_004079de(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00407978 @ 00407978 ==== 
 * signature: undefined4 __stdcall FUN_00407978(void)
 * body: 00407978-0040798f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_00407978(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x40798a;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00407990 @ 00407990 ==== 
 * signature: undefined __stdcall FUN_00407990(void)
 * body: 00407990-00407997
 */

void FUN_00407990(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040fd4c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040fd50 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00407bcc((int)piVar1);
  }
  return;
}



/* ==== FUN_00407998 @ 00407998 ==== 
 * signature: undefined __stdcall FUN_00407998(void)
 * body: 00407998-004079dd
 */

void FUN_00407998(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0040fd4c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0040fd50 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00407bcc((int)unaff_EDI);
  }
  return;
}



/* ==== FUN_004079de @ 004079de ==== 
 * signature: undefined4 __cdecl FUN_004079de(int * param_1)
 * body: 004079de-00407a07
 */

undefined4 __cdecl FUN_004079de(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00407a08 @ 00407a08 ==== 
 * signature: undefined __cdecl FUN_00407a08(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 00407a08-00407bbf
 */

void __cdecl FUN_00407a08(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  uint uVar5;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d2f0;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_3 + 4) + 8) == '\0') {
    return;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_3 + 8) + 0xc + param_2);
  local_8 = 0;
  if ((*param_3 & 8) == 0) {
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        ExceptionList = &local_14;
        bVar2 = FUN_0040a673(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
           (bVar2 = FUN_0040a68f(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
          uVar5 = *(uint *)(param_4 + 0x14);
          puVar4 = (undefined4 *)FUN_00407c33(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_0040a760(piVar1,puVar4,uVar5);
          ExceptionList = local_14;
          return;
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_0040a673(*(void **)(param_1 + 0x18),1);
        if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
            (bVar2 = FUN_0040a68f(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
           (bVar2 = FUN_0040a6ab(*(FARPROC *)(param_4 + 0x18)), CONCAT31(extraout_var_07,bVar2) != 0
           )) {
          if ((*param_4 & 4) != 0) {
            FUN_00407c33(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_00405ac7(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
          FUN_00407c33(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_00405ac0(piVar1,*(undefined **)(param_4 + 0x18));
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_0040a673(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
         (bVar2 = FUN_0040a68f(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
        FUN_0040a760(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          ExceptionList = local_14;
          return;
        }
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          ExceptionList = local_14;
          return;
        }
        goto LAB_00407a96;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    bVar2 = FUN_0040a673(*(void **)(param_1 + 0x18),1);
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (bVar2 = FUN_0040a68f(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      *piVar1 = iVar3;
LAB_00407a96:
      iVar3 = FUN_00407c33(iVar3,(int *)(param_4 + 8));
      *piVar1 = iVar3;
      ExceptionList = local_14;
      return;
    }
  }
  FUN_00407d02();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00407bc0 @ 00407bc0 ==== 
 * signature: undefined4 __stdcall FUN_00407bc0(void)
 * body: 00407bc0-00407bc3
 */

undefined4 FUN_00407bc0(void)

{
  return 1;
}



/* ==== FUN_00407bc4 @ 00407bc4 ==== 
 * signature: undefined __stdcall FUN_00407bc4(void)
 * body: 00407bc4-00407bcb
 */

void FUN_00407bc4(void)

{
  FUN_00407cac();
  return;
}



/* ==== FUN_00407bcc @ 00407bcc ==== 
 * signature: undefined __cdecl FUN_00407bcc(int param_1)
 * body: 00407bcc-00407c21
 */

void __cdecl FUN_00407bcc(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d300;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_00405ac0(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00407c22 @ 00407c22 ==== 
 * signature: bool __stdcall FUN_00407c22(void)
 * body: 00407c22-00407c2a
 */

bool FUN_00407c22(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}



/* ==== FUN_00407c2b @ 00407c2b ==== 
 * signature: undefined __stdcall FUN_00407c2b(void)
 * body: 00407c2b-00407c32
 */

void FUN_00407c2b(void)

{
  FUN_00407cac();
  return;
}



/* ==== FUN_00407c33 @ 00407c33 ==== 
 * signature: int __cdecl FUN_00407c33(int param_1, int * param_2)
 * body: 00407c33-00407c55
 */

int __cdecl FUN_00407c33(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}



/* ==== __CallSettingFrame@12 @ 00407c60 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00407c60-00407cab
 * note: Library Function - Single Match  __CallSettingFrame@12  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



/* ==== FUN_00407cac @ 00407cac ==== 
 * signature: undefined __stdcall FUN_00407cac(void)
 * body: 00407cac-00407ce8
 */

void FUN_00407cac(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d310;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0040fd58 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0040fd58)();
  }
  local_8 = 0xffffffff;
  FUN_0040aa95();
  return;
}



/* ==== FUN_00407ce9 @ 00407ce9 ==== 
 * signature: undefined4 __stdcall FUN_00407ce9(void)
 * body: 00407ce9-00407cec
 */

undefined4 FUN_00407ce9(void)

{
  return 1;
}



/* ==== FUN_00407ced @ 00407ced ==== 
 * signature: undefined __stdcall FUN_00407ced(void)
 * body: 00407ced-00407d01
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00407ced(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x407cfd;
  FUN_0040aa95();
  return;
}



/* ==== FUN_00407d02 @ 00407d02 ==== 
 * signature: undefined __stdcall FUN_00407d02(void)
 * body: 00407d02-00407d3e
 */

void FUN_00407d02(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d328;
  pcStack_10 = FUN_00409f90;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0040f7c4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0040f7c4)();
  }
  local_8 = 0xffffffff;
  FUN_00407cac();
  return;
}



/* ==== FUN_00407d3f @ 00407d3f ==== 
 * signature: undefined4 __stdcall FUN_00407d3f(void)
 * body: 00407d3f-00407d42
 */

undefined4 FUN_00407d3f(void)

{
  return 1;
}



/* ==== FUN_00407d43 @ 00407d43 ==== 
 * signature: undefined __stdcall FUN_00407d43(void)
 * body: 00407d43-00407d57
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00407d43(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x407d53;
  FUN_00407cac();
  return;
}



/* ==== FUN_00407d58 @ 00407d58 ==== 
 * signature: undefined __cdecl FUN_00407d58(uint param_1)
 * body: 00407d58-00407dbe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407d58(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0040fcc8 = param_1;
  puVar1 = &DAT_0040f7c8;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040fcc4 = *(undefined4 *)(iVar2 * 8 + 0x40f7cc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40f930);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040fcc4 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040fcc4 = 8, 0xca < param_1)) {
    _DAT_0040fcc4 = 0x16;
  }
  return;
}



/* ==== FUN_00407dbf @ 00407dbf ==== 
 * signature: undefined4 __cdecl FUN_00407dbf(uint param_1)
 * body: 00407dbf-00407e71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00407dbf(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004102a0 <= param_1) {
    DAT_0040fcc8 = 0;
    _DAT_0040fcc4 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040fcc4 = 9;
    DAT_0040fcc8 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040ac32(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040ac32(2);
      iVar2 = FUN_0040ac32(1);
      if (iVar2 == iVar1) goto LAB_00407e38;
    }
    hObject = (HANDLE)FUN_0040ac32(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00407e3a;
    }
  }
LAB_00407e38:
  DVar4 = 0;
LAB_00407e3a:
  FUN_0040abb8(param_1);
  *(undefined1 *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00407d58(DVar4);
  return 0xffffffff;
}



/* ==== __freebuf @ 00407e72 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00407e72-00407e9c
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_004062df(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_00407e9d @ 00407e9d ==== 
 * signature: int __cdecl FUN_00407e9d(int * param_1)
 * body: 00407e9d-00407ed7
 */

int __cdecl FUN_00407e9d(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00407ed8(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0040ac6f(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00407ed8 @ 00407ed8 ==== 
 * signature: undefined4 __cdecl FUN_00407ed8(int * param_1)
 * body: 00407ed8-00407f33
 */

undefined4 __cdecl FUN_00407ed8(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    if (0 < (int)uVar3) {
      uVar1 = FUN_00408e9e(param_1[4],(char *)param_1[2],uVar3);
      if (uVar1 == uVar3) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}



/* ==== FUN_00407f34 @ 00407f34 ==== 
 * signature: undefined __stdcall FUN_00407f34(void)
 * body: 00407f34-00407f3c
 * note: Analyst-recovered code range 00407f34-00407f3c; original bytes unchanged. Evidence: Original bytes6a01e80200000059c3 are one wrapper PUSH1;CALLflsall;POP;RET. Direct caller0x407184 targets0x407f34, no incomingcall targets0x407f36. See inventory/horse-coverage-evidence.json.
 */

/* Analyst-recovered code range 00407f34-00407f3c; original bytes unchanged. Evidence: Original
   bytes6a01e80200000059c3 are one wrapper PUSH1;CALLflsall;POP;RET. Direct caller0x407184
   targets0x407f34, no incomingcall targets0x407f36. See inventory/horse-coverage-evidence.json. */

void FUN_00407f34(void)

{
  flsall(1);
  return;
}



/* ==== flsall @ 00407f3d ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 00407f3d-00407fa9
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < DAT_004112e0) {
    do {
      piVar1 = *(int **)(DAT_004102c0 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00407e9d(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00407e9d(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004112e0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00407fb0 @ 00407fb0 ==== 
 * signature: longlong __stdcall FUN_00407fb0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 00407fb0-00407fe3
 */

longlong FUN_00407fb0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00407fe4 @ 00407fe4 ==== 
 * signature: uint __cdecl FUN_00407fe4(undefined4 * param_1)
 * body: 00407fe4-004080bc
 */

uint __cdecl FUN_00407fe4(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) == 0) {
      param_1[3] = uVar2 | 1;
      if ((uVar2 & 0x10c) == 0) {
        FUN_0040a1f4(param_1);
      }
      else {
        *param_1 = param_1[2];
      }
      iVar3 = FUN_00409385(param_1[4],(char *)param_1[2],(char *)param_1[6]);
      param_1[1] = iVar3;
      if ((iVar3 != 0) && (iVar3 != -1)) {
        if ((param_1[3] & 0x82) == 0) {
          uVar2 = param_1[4];
          if (uVar2 == 0xffffffff) {
            puVar4 = &DAT_0040f940;
          }
          else {
            puVar4 = (undefined *)((&DAT_004101a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
          }
          if ((puVar4[4] & 0x82) == 0x82) {
            param_1[3] = param_1[3] | 0x2000;
          }
        }
        if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
          param_1[6] = 0x1000;
        }
        param_1[1] = iVar3 + -1;
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        return (uint)bVar1;
      }
      param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
      param_1[1] = 0;
    }
    else {
      param_1[3] = uVar2 | 0x20;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_004080bd @ 004080bd ==== 
 * signature: undefined4 * __cdecl FUN_004080bd(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 004080bd-0040822c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_004080bd(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  bVar3 = false;
  cVar1 = *param_2;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar6 = DAT_0040fe7c | 1;
      goto LAB_004080fe;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_0040fe7c | 2;
LAB_004080fe:
  bVar2 = true;
LAB_00408101:
  cVar1 = param_2[1];
  param_2 = param_2 + 1;
  if ((cVar1 == '\0') || (!bVar2)) {
    uVar5 = FUN_0040acc6(param_1,uVar5,param_3,0x1a4);
    if ((int)uVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_0040fd24 = _DAT_0040fd24 + 1;
    param_4[3] = uVar6;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[2] = 0;
    param_4[7] = 0;
    param_4[4] = uVar5;
    return param_4;
  }
  if (cVar1 < 'U') {
    if (cVar1 == 'T') {
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_00408101;
      }
    }
    else if (cVar1 == '+') {
      if ((uVar5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_00408101;
      }
    }
    else if (cVar1 == 'D') {
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00408101;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00408101;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      uVar5 = uVar5 | 0x20;
      goto LAB_00408101;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((uVar5 & 0xc000) != 0) goto LAB_004081e1;
      uVar5 = uVar5 | 0x8000;
      goto LAB_00408101;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00408101;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_004081e1;
        uVar5 = uVar5 | 0x4000;
        goto LAB_00408101;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00408101;
      }
    }
  }
LAB_004081e1:
  bVar2 = false;
  goto LAB_00408101;
}



/* ==== FUN_0040822d @ 0040822d ==== 
 * signature: undefined4 * __stdcall FUN_0040822d(void)
 * body: 0040822d-004082a4
 */

undefined4 * FUN_0040822d(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_004102c0;
  if (0 < DAT_004112e0) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_004102c0[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_004102c0[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00408288:
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar3[4] = 0xffffffff;
        puVar3[1] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[7] = 0;
        return puVar3;
      }
      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_004102c0[iVar1];
        goto LAB_00408288;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_004112e0);
  }
  return (undefined4 *)0x0;
}



/* ==== _memset @ 004082b0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 004082b0-00408307
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_00408308 @ 00408308 ==== 
 * signature: undefined4 __cdecl FUN_00408308(undefined4 param_1)
 * body: 00408308-00408322
 */

undefined4 __cdecl FUN_00408308(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040fd5c != (code *)0x0) {
    iVar1 = (*DAT_0040fd5c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00408323 @ 00408323 ==== 
 * signature: undefined4 __cdecl FUN_00408323(int param_1)
 * body: 00408323-0040835e
 */

undefined4 __cdecl FUN_00408323(int param_1)

{
  int iVar1;
  
  DAT_004102bc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004102bc != (HANDLE)0x0) {
    iVar1 = FUN_0040835f();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004102bc);
  }
  return 0;
}



/* ==== FUN_0040835f @ 0040835f ==== 
 * signature: undefined4 __stdcall FUN_0040835f(void)
 * body: 0040835f-0040839c
 */

undefined4 FUN_0040835f(void)

{
  DAT_004102b8 = HeapAlloc(DAT_004102bc,0,0x140);
  if (DAT_004102b8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_004102b0 = 0;
  DAT_004102b4 = 0;
  DAT_004102ac = DAT_004102b8;
  DAT_004102a4 = 0x10;
  return 1;
}



/* ==== FUN_0040839d @ 0040839d ==== 
 * signature: uint __cdecl FUN_0040839d(int param_1)
 * body: 0040839d-004083c7
 */

uint __cdecl FUN_0040839d(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_004102b8;
  while( true ) {
    if (DAT_004102b8 + DAT_004102b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_004083c8 @ 004083c8 ==== 
 * signature: undefined __cdecl FUN_004083c8(uint * param_1, uint param_2)
 * body: 004083c8-004086f2
 */

void __cdecl FUN_004083c8(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_004102a8;
  puVar2 = DAT_004102b0;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_004102b0 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_004102a8 * 0x8000 + DAT_004102b0[3]),0x8000,0x4000);
    DAT_004102b0[2] = DAT_004102b0[2] | 0x80000000U >> ((byte)DAT_004102a8 & 0x1f);
    *(undefined4 *)(DAT_004102b0[4] + 0xc4 + DAT_004102a8 * 4) = 0;
    *(char *)(DAT_004102b0[4] + 0x43) = *(char *)(DAT_004102b0[4] + 0x43) + -1;
    if (*(char *)(DAT_004102b0[4] + 0x43) == '\0') {
      DAT_004102b0[1] = DAT_004102b0[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_004102b0[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_004102b0[3],0,0x8000);
      HeapFree(DAT_004102bc,0,(LPVOID)DAT_004102b0[4]);
      FUN_0040a760(DAT_004102b0,DAT_004102b0 + 5,
                   (DAT_004102b4 * 0x14 - (int)DAT_004102b0) + -0x14 + DAT_004102b8);
      DAT_004102b4 = DAT_004102b4 + -1;
      if (DAT_004102b0 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_004102ac = DAT_004102b8;
      puVar2 = param_1;
    }
  }
  DAT_004102b0 = puVar2;
  DAT_004102a8 = uVar5;
  return;
}



/* ==== FUN_004086f3 @ 004086f3 ==== 
 * signature: int * __cdecl FUN_004086f3(uint * param_1)
 * body: 004086f3-004089fb
 */

int * __cdecl FUN_004086f3(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_004102b8 + DAT_004102b4 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_004102ac;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_004102b8;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_004102ac && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_004102ac) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_004102b8;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_004102ac && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_004102ac) && (param_1 = FUN_004089fc(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_00408aad((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_004102ac = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_004089b9;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_004089b9:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_004102b0)) && (local_8 == DAT_004102a8)) {
    DAT_004102b0 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_004089fc @ 004089fc ==== 
 * signature: undefined4 * __stdcall FUN_004089fc(void)
 * body: 004089fc-00408aac
 */

undefined4 * FUN_004089fc(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_004102b4 == DAT_004102a4) {
    pvVar2 = HeapReAlloc(DAT_004102bc,0,DAT_004102b8,(DAT_004102a4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_004102a4 = DAT_004102a4 + 0x10;
    DAT_004102b8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_004102b8 + DAT_004102b4 * 0x14);
  pvVar2 = HeapAlloc(DAT_004102bc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_004102b4 = DAT_004102b4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004102bc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00408aad @ 00408aad ==== 
 * signature: int __cdecl FUN_00408aad(int param_1)
 * body: 00408aad-00408ba7
 */

int __cdecl FUN_00408aad(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_00408ba8 @ 00408ba8 ==== 
 * signature: undefined4 __cdecl FUN_00408ba8(uint * param_1, int param_2, int param_3)
 * body: 00408ba8-00408e9d
 */

undefined4 __cdecl FUN_00408ba8(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar10 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar9 = iVar6 + -1;
  uVar13 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar9 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar3 = iVar3 + uVar13 * 8;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar9;
      *(int *)(*(int *)(iVar9 + 4) + 8) = iVar9;
      if (*(int *)(iVar9 + 4) == *(int *)(iVar9 + 8)) {
        cVar4 = *(char *)(uVar13 + 4 + uVar5);
        *(char *)(uVar13 + 4 + uVar5) = cVar4 + '\x01';
        bVar8 = (byte)uVar13;
        if (uVar13 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          bVar8 = bVar8 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar12);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar11 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar11 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar11 + 4 + uVar5);
      *(char *)(uVar11 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar11;
      if (uVar11 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        bVar8 = bVar8 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}



/* ==== FUN_00408e9e @ 00408e9e ==== 
 * signature: int __cdecl FUN_00408e9e(DWORD param_1, char * param_2, uint param_3)
 * body: 00408e9e-0040904a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00408e9e(DWORD param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  char local_418 [1028];
  int local_14;
  DWORD local_10;
  DWORD local_c;
  char *local_8;
  
  if (param_1 < DAT_004102a0) {
    piVar1 = &DAT_004101a0 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_0040957b(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param_1 = GetLastError();
        }
        else {
          local_c = local_10;
          param_1 = 0;
        }
LAB_00408f97:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            _DAT_0040fcc4 = 9;
            DAT_0040fcc8 = 5;
            return -1;
          }
          FUN_00407d58(param_1);
          return -1;
        }
      }
      else {
        local_8 = param_2;
        param_1 = 0;
        if (param_3 != 0) {
          do {
            pcVar5 = local_418;
            do {
              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
              pcVar2 = local_8 + 1;
              cVar4 = *local_8;
              local_8 = pcVar2;
              if (cVar4 == '\n') {
                local_14 = local_14 + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (int)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param_1 = GetLastError();
              goto LAB_00408f97;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_00408f97;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
        return 0;
      }
      _DAT_0040fcc4 = 0x1c;
      DAT_0040fcc8 = 0;
      return -1;
    }
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return -1;
}



/* ==== FUN_00409050 @ 00409050 ==== 
 * signature: undefined4 * __cdecl FUN_00409050(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00409050-004090aa;004090ac-004090b2;004090c0-0040910e;00409110-00409128;0040914c-00409195;004091a8-004091ae;004091b0-004091ba;004091bc-004091e6;004091e8-0040923a;00409248-0040928e;00409290-004092c0;004092e4-0040932d;00409340-00409346;00409348-0040936a;0040936c-00409384
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/horse_exe__acddd80e591e/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/horse_exe__acddd80e591e/evidence.json */

undefined4 * __cdecl FUN_00409050(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00409207_caseD_2;
        case 3:
          goto switchD_00409207_caseD_3;
        }
        goto switchD_00409207_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00409207_caseD_0;
      case 1:
        goto switchD_00409207_caseD_1;
      case 2:
        goto switchD_00409207_caseD_2;
      case 3:
        goto switchD_00409207_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00409207_caseD_2;
            case 3:
              goto switchD_00409207_caseD_3;
            }
            goto switchD_00409207_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00409207_caseD_2;
            case 3:
              goto switchD_00409207_caseD_3;
            }
            goto switchD_00409207_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00409207_caseD_2;
            case 3:
              goto switchD_00409207_caseD_3;
            }
            goto switchD_00409207_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00409207_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00409207_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00409207_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00409207_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00409085_caseD_2;
      case 3:
        goto switchD_00409085_caseD_3;
      }
      goto switchD_00409085_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00409085_caseD_0;
    case 1:
      goto switchD_00409085_caseD_1;
    case 2:
      goto switchD_00409085_caseD_2;
    case 3:
      goto switchD_00409085_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409085_caseD_2;
          case 3:
            goto switchD_00409085_caseD_3;
          }
          goto switchD_00409085_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409085_caseD_2;
          case 3:
            goto switchD_00409085_caseD_3;
          }
          goto switchD_00409085_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00409085_caseD_2;
          case 3:
            goto switchD_00409085_caseD_3;
          }
          goto switchD_00409085_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00409085_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00409085_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00409085_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00409085_caseD_0:
  return param_1;
}



/* ==== FUN_00409385 @ 00409385 ==== 
 * signature: int __cdecl FUN_00409385(uint param_1, char * param_2, char * param_3)
 * body: 00409385-0040957a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00409385(uint param_1,char *param_2,char *param_3)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  char *pcVar8;
  DWORD local_10;
  char *local_c;
  char local_5;
  
  if (param_1 < DAT_004102a0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_004101a0 + ((int)param_1 >> 5);
    bVar4 = *(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar7 + 4);
    if ((bVar4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((param_3 == (char *)0x0) || ((bVar4 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar4 & 0x48) != 0) &&
         (cVar3 = *(char *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\n')) {
        param_3 = param_3 + -1;
        *param_2 = cVar3;
        pcVar8 = param_2 + 1;
        local_c = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),pcVar8,(DWORD)param_3,&local_10,
                       (LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          _DAT_0040fcc4 = 9;
          DAT_0040fcc8 = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          FUN_00407d58(DVar6);
          return -1;
        }
        return 0;
      }
      bVar4 = *(byte *)(*piVar1 + 4 + iVar7);
      if ((bVar4 & 0x80) == 0) {
        return (int)local_c + local_10;
      }
      if ((local_10 == 0) || (*param_2 != '\n')) {
        bVar4 = bVar4 & 0xfb;
      }
      else {
        bVar4 = bVar4 | 4;
      }
      *(byte *)(*piVar1 + 4 + iVar7) = bVar4;
      param_3 = param_2;
      local_c = param_2 + (int)local_c + local_10;
      pcVar8 = param_2;
      if (param_2 < local_c) {
        do {
          cVar3 = *param_3;
          if (cVar3 == '\x1a') {
            pbVar2 = (byte *)(*piVar1 + 4 + iVar7);
            bVar4 = *pbVar2;
            if ((bVar4 & 0x40) == 0) {
              *pbVar2 = bVar4 | 2;
            }
            break;
          }
          if (cVar3 == '\r') {
            if (param_3 < local_c + -1) {
              if (param_3[1] == '\n') {
                param_3 = param_3 + 2;
                goto LAB_0040951b;
              }
              *pcVar8 = '\r';
              pcVar8 = pcVar8 + 1;
              param_3 = param_3 + 1;
            }
            else {
              param_3 = param_3 + 1;
              BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),&local_5,1,&local_10,(LPOVERLAPPED)0x0);
              if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (local_10 == 0)) {
LAB_00409535:
                *pcVar8 = '\r';
LAB_00409538:
                pcVar8 = pcVar8 + 1;
              }
              else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {
                if ((pcVar8 == param_2) && (local_5 == '\n')) {
LAB_0040951b:
                  *pcVar8 = '\n';
                  goto LAB_00409538;
                }
                FUN_0040957b(param_1,-1,1);
                if (local_5 != '\n') goto LAB_00409535;
              }
              else {
                if (local_5 == '\n') goto LAB_0040951b;
                *pcVar8 = '\r';
                pcVar8 = pcVar8 + 1;
                *(char *)(*piVar1 + 5 + iVar7) = local_5;
              }
            }
          }
          else {
            *pcVar8 = cVar3;
            pcVar8 = pcVar8 + 1;
            param_3 = param_3 + 1;
          }
        } while (param_3 < local_c);
      }
      return (int)pcVar8 - (int)param_2;
    }
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return -1;
}



/* ==== FUN_0040957b @ 0040957b ==== 
 * signature: DWORD __cdecl FUN_0040957b(uint param_1, LONG param_2, DWORD param_3)
 * body: 0040957b-00409614
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_0040957b(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_004102a0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_0040ac32(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040fcc4 = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00407d58(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}



/* ==== FUN_00409615 @ 00409615 ==== 
 * signature: undefined __stdcall FUN_00409615(void)
 * body: 00409615-004097bf
 */

void FUN_00409615(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004102a0 = 0x20;
  DAT_004101a0 = puVar2;
  for (; puVar2 < DAT_004101a0 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_004102a0 < (int)UVar8) {
      puVar2 = &DAT_004101a4;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_004102a0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_004102a0 = DAT_004102a0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_004102a0 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_004101a0)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_004101a0 + iVar6 * 2;
    if (DAT_004101a0[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_004097a6;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_004097a6:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_004102a0);
      return;
    }
  } while( true );
}



/* ==== FUN_004097c0 @ 004097c0 ==== 
 * signature: uint * __cdecl FUN_004097c0(uint * param_1, uint * param_2)
 * body: 004097c0-004097c6
 */

uint * __cdecl FUN_004097c0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004098a8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_004098a8:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_004097c7 @ 004097c7 ==== 
 * signature: uint * __stdcall FUN_004097c7(uint * param_1, uint * param_2)
 * body: 004097c7-004097cf
 */

uint * FUN_004097c7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004097ec;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040981f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040983b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004097ec:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040983b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040983b;
    }
  }
LAB_0040981f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040983b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004098a8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004098a8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_004097d0 @ 004097d0 ==== 
 * signature: uint * __cdecl FUN_004097d0(uint * param_1, uint * param_2)
 * body: 004097d0-004098af
 */

uint * __cdecl FUN_004097d0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004097ec;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040981f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040983b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004097ec:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040983b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040983b;
    }
  }
LAB_0040981f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040983b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004098a8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004098a8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_004098b0 @ 004098b0 ==== 
 * signature: int __cdecl FUN_004098b0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004098b0-00409971
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_004098b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];
  int local_20;
  int local_18;
  uint local_14;
  int local_c;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    iVar2 = -1;
  }
  else {
    iVar4 = *(int *)(&DAT_0040fb74 + param_2 * 4) + param_3;
    if (((uVar3 & 3) == 0) && (2 < param_2)) {
      iVar4 = iVar4 + 1;
    }
    FUN_0040af7f();
    local_20 = param_4;
    local_18 = param_2 + -1;
    iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5)
            * 0x3c + DAT_0040fa90 + 0x7c558180 + param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (DAT_0040fa94 != 0)) &&
        (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_0040b1f2(local_28),
        CONCAT31(extraout_var,bVar1) != 0)))) {
      iVar2 = iVar2 + _DAT_0040fa98;
    }
  }
  return iVar2;
}



/* ==== FUN_00409972 @ 00409972 ==== 
 * signature: LONG __cdecl FUN_00409972(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00409972-00409ab2
 */

LONG __cdecl FUN_00409972(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00409ab3(param_1);
  uVar3 = DAT_0040fd64;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0040fd64 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_0040f9c8 < DAT_0040f9cc + DAT_0040f9c8) {
          iVar6 = (DAT_0040f9cc + DAT_0040f9c8) - DAT_0040f9c8;
          puVar7 = (undefined4 *)(DAT_0040f9c8 * 0xc + 0x40f958);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0040f9d4;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0040f9d4 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0040f9d4 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0040f9d4 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0040f9d4 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0040f9d4 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0040f9d4 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0040f9d4 = 0x8a;
        }
        (*pcVar1)(8,DAT_0040f9d4);
        DAT_0040f9d4 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0040fd64 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_00409ab3 @ 00409ab3 ==== 
 * signature: int * __cdecl FUN_00409ab3(int param_1)
 * body: 00409ab3-00409af5
 */

int * __cdecl FUN_00409ab3(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040f950;
  if (DAT_0040f950 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040f950 + DAT_0040f9d0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040f950 + DAT_0040f9d0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00409af6 @ 00409af6 ==== 
 * signature: byte * __stdcall FUN_00409af6(void)
 * body: 00409af6-00409b4d
 */

byte * FUN_00409af6(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  bVar1 = *DAT_004112e4;
  pbVar4 = DAT_004112e4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0040b4de(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00409b33;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00409b33:
  }
  return pbVar4;
}



/* ==== FUN_00409b4e @ 00409b4e ==== 
 * signature: undefined __stdcall FUN_00409b4e(void)
 * body: 00409b4e-00409c06
 */

void FUN_00409b4e(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0040fd10; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0040fcec = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0040fd10;
  puVar6 = DAT_0040fd10;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_004097c0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004062df(DAT_0040fd10);
  DAT_0040fd10 = (uint *)0x0;
  *puVar3 = 0;
  DAT_004112e8 = 1;
  return;
}



/* ==== FUN_00409c07 @ 00409c07 ==== 
 * signature: undefined __stdcall FUN_00409c07(void)
 * body: 00409c07-00409c9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409c07(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040fd68,0x104);
  _DAT_0040fcfc = &DAT_0040fd68;
  pbVar2 = &DAT_0040fd68;
  if (*DAT_004112e4 != 0) {
    pbVar2 = DAT_004112e4;
  }
  FUN_00409ca0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00409ca0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040fce4 = puVar1;
  _DAT_0040fce0 = local_8 + -1;
  return;
}



/* ==== FUN_00409ca0 @ 00409ca0 ==== 
 * signature: undefined __cdecl FUN_00409ca0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00409ca0-00409e53
 */

void __cdecl FUN_00409ca0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_00410080 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00410080 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00409d4b;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00409d4b:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00410080 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_00410080 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00409e54 @ 00409e54 ==== 
 * signature: LPSTR __stdcall FUN_00409e54(void)
 * body: 00409e54-00409f85
 */

LPSTR FUN_00409e54(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_0040fe6c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0040fe6c = 1;
LAB_00409eab:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_004062df(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0040fe6c = 2;
  }
  else {
    if (DAT_0040fe6c == 1) goto LAB_00409eab;
    if (DAT_0040fe6c != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_00409050((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_00409f90 @ 00409f90 ==== 
 * signature: undefined4 __cdecl FUN_00409f90(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00409f90-0040a04c
 */

undefined4 __cdecl FUN_00409f90(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00405e46();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_0040a04d @ 0040a04d ==== 
 * signature: undefined __stdcall FUN_0040a04d(int param_1)
 * body: 0040a04d-0040a067
 */

void FUN_0040a04d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_0040a068 @ 0040a068 ==== 
 * signature: undefined __stdcall FUN_0040a068(void)
 * body: 0040a068-0040a0a0
 */

void FUN_0040a068(void)

{
  if ((DAT_0040fd18 == 1) || ((DAT_0040fd18 == 0 && (DAT_0040f314 == 1)))) {
    FUN_0040a0a1(0xfc);
    if (DAT_0040fe70 != (code *)0x0) {
      (*DAT_0040fe70)();
    }
    FUN_0040a0a1(0xff);
  }
  return;
}



/* ==== FUN_0040a0a1 @ 0040a0a1 ==== 
 * signature: undefined __cdecl FUN_0040a0a1(DWORD param_1)
 * body: 0040a0a1-0040a1f3
 */

void __cdecl FUN_0040a0a1(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_0040f9d8;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x40fa68);
  if (param_1 == (&DAT_0040f9d8)[iVar5 * 2]) {
    if ((DAT_0040fd18 == 1) || ((DAT_0040fd18 == 0 && (DAT_0040f314 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x40f9dc);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_004097c0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_004097c0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_004097d0(local_a4,_Dest);
      FUN_004097d0(local_a4,(uint *)&DAT_0040d5f4);
      FUN_004097d0(local_a4,*(uint **)(iVar5 * 8 + 0x40f9dc));
      auStackY_1e3._3_4_ = 0x40a1c5;
      FUN_0040b900(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_0040a1f4 @ 0040a1f4 ==== 
 * signature: undefined __cdecl FUN_0040a1f4(undefined4 * param_1)
 * body: 0040a1f4-0040a237
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040a1f4(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_0040fd24 = _DAT_0040fd24 + 1;
  pvVar1 = _malloc(0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return;
}



/* ==== FUN_0040a238 @ 0040a238 ==== 
 * signature: byte __cdecl FUN_0040a238(uint param_1)
 * body: 0040a238-0040a25d
 */

byte __cdecl FUN_0040a238(uint param_1)

{
  if (DAT_004102a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== _strlen @ 0040a260 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 0040a260-0040a2da
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_0040a280;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_0040a2b3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_0040a280:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_0040a2b3;
}



/* ==== FUN_0040a2db @ 0040a2db ==== 
 * signature: int __cdecl FUN_0040a2db(LPSTR param_1, WCHAR param_2)
 * body: 0040a2db-0040a342
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040a2db(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0040fd34 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0040fd44,0x220,&param_2,1,lpMultiByteStr,DAT_0040f7ac,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0040fcc4 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 0040a350 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040a350-0040a3b7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 0040a3c0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040a3c0-0040a434
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_0040a435 @ 0040a435 ==== 
 * signature: int __stdcall FUN_0040a435(void)
 * body: 0040a435-0040a48c
 */

int FUN_0040a435(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_004112e0) {
    do {
      pFVar1 = *(FILE **)(DAT_004102c0 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00405fb2(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004062df(*(LPVOID *)(DAT_004102c0 + iVar3 * 4));
          *(undefined4 *)(DAT_004102c0 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004112e0);
  }
  return iVar4;
}



/* ==== FUN_0040a48d @ 0040a48d ==== 
 * signature: BOOL __cdecl FUN_0040a48d(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 0040a48d-0040a585
 */

BOOL __cdecl
FUN_0040a48d(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d630;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0040fe74;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0040fe74 == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_0040fe74 = iVar3;
  if (DAT_0040fe74 != 2) {
    if (DAT_0040fe74 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0040fd44;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_0040a5e0();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_0040fd34;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_0040a586 @ 0040a586 ==== 
 * signature: undefined4 __stdcall FUN_0040a586(void)
 * body: 0040a586-0040a589
 */

undefined4 FUN_0040a586(void)

{
  return 1;
}



/* ==== FUN_0040a58a @ 0040a58a ==== 
 * signature: BOOL __stdcall FUN_0040a58a(void)
 * body: 0040a58a-0040a5d5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0040a599) */
/* WARNING: Removing unreachable block (ram,0x0040a5b2) */

BOOL FUN_0040a58a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_0040a5e0 @ 0040a5e0 ==== 
 * signature: undefined __stdcall FUN_0040a5e0(void)
 * body: 0040a5e0-0040a60e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040a5e0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_0040a60f @ 0040a60f ==== 
 * signature: int __stdcall FUN_0040a60f(int * param_1)
 * body: 0040a60f-0040a654
 */

int FUN_0040a60f(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00407cac();
    return iVar3;
  }
  if ((DAT_0040fe78 != (FARPROC)0x0) &&
     (bVar2 = FUN_0040a6ab(DAT_0040fe78), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0040fe78)(param_1);
    return iVar3;
  }
  return 0;
}



/* ==== FUN_0040a655 @ 0040a655 ==== 
 * signature: undefined __stdcall FUN_0040a655(void)
 * body: 0040a655-0040a665
 */

void FUN_0040a655(void)

{
  DAT_0040fe78 = SetUnhandledExceptionFilter(FUN_0040a60f);
  return;
}



/* ==== FUN_0040a666 @ 0040a666 ==== 
 * signature: undefined __stdcall FUN_0040a666(void)
 * body: 0040a666-0040a672
 */

void FUN_0040a666(void)

{
  SetUnhandledExceptionFilter(DAT_0040fe78);
  return;
}



/* ==== FUN_0040a673 @ 0040a673 ==== 
 * signature: bool __cdecl FUN_0040a673(void * param_1, UINT_PTR param_2)
 * body: 0040a673-0040a68e
 */

bool __cdecl FUN_0040a673(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_0040a68f @ 0040a68f ==== 
 * signature: bool __cdecl FUN_0040a68f(LPVOID param_1, UINT_PTR param_2)
 * body: 0040a68f-0040a6aa
 */

bool __cdecl FUN_0040a68f(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_0040a6ab @ 0040a6ab ==== 
 * signature: bool __cdecl FUN_0040a6ab(FARPROC param_1)
 * body: 0040a6ab-0040a6c2
 */

bool __cdecl FUN_0040a6ab(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}



/* ==== _strcmp @ 0040a6d0 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 0040a6d0-0040a712;0040a714-0040a719
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_0040a714;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_0040a6e0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_0040a714;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_0040a714;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_0040a6e0:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0040a714:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_0040a71a @ 0040a71a ==== 
 * signature: int __fastcall FUN_0040a71a(byte * param_1, byte * param_2)
 * body: 0040a71a-0040a753
 */

int __fastcall FUN_0040a71a(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_0040a738:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_0040a714;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_0040a714;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_0040a714;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_0040a738;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0040a714:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_0040a760 @ 0040a760 ==== 
 * signature: undefined4 * __cdecl FUN_0040a760(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040a760-0040a7ba;0040a7bc-0040a7c2;0040a7d0-0040a81e;0040a820-0040a838;0040a85c-0040a8a5;0040a8b8-0040a8be;0040a8c0-0040a8ca;0040a8cc-0040a8f6;0040a8f8-0040a94a;0040a958-0040a99e;0040a9a0-0040a9d0;0040a9f4-0040aa3d;0040aa50-0040aa56;0040aa58-0040aa7a;0040aa7c-0040aa94
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/horse_exe__acddd80e591e/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/horse_exe__acddd80e591e/evidence.json */

undefined4 * __cdecl FUN_0040a760(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_0040a917_caseD_2;
        case 3:
          goto switchD_0040a917_caseD_3;
        }
        goto switchD_0040a917_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0040a917_caseD_0;
      case 1:
        goto switchD_0040a917_caseD_1;
      case 2:
        goto switchD_0040a917_caseD_2;
      case 3:
        goto switchD_0040a917_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a917_caseD_2;
            case 3:
              goto switchD_0040a917_caseD_3;
            }
            goto switchD_0040a917_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a917_caseD_2;
            case 3:
              goto switchD_0040a917_caseD_3;
            }
            goto switchD_0040a917_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040a917_caseD_2;
            case 3:
              goto switchD_0040a917_caseD_3;
            }
            goto switchD_0040a917_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_0040a917_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_0040a917_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_0040a917_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_0040a917_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_0040a795_caseD_2;
      case 3:
        goto switchD_0040a795_caseD_3;
      }
      goto switchD_0040a795_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_0040a795_caseD_0;
    case 1:
      goto switchD_0040a795_caseD_1;
    case 2:
      goto switchD_0040a795_caseD_2;
    case 3:
      goto switchD_0040a795_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040a795_caseD_2;
          case 3:
            goto switchD_0040a795_caseD_3;
          }
          goto switchD_0040a795_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040a795_caseD_2;
          case 3:
            goto switchD_0040a795_caseD_3;
          }
          goto switchD_0040a795_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040a795_caseD_2;
          case 3:
            goto switchD_0040a795_caseD_3;
          }
          goto switchD_0040a795_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_0040a795_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_0040a795_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_0040a795_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_0040a795_caseD_0:
  return param_1;
}



/* ==== FUN_0040aa95 @ 0040aa95 ==== 
 * signature: undefined __stdcall FUN_0040aa95(void)
 * body: 0040aa95-0040aaab
 */

void FUN_0040aa95(void)

{
  FUN_0040a0a1(10);
  FUN_0040ba97(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_0040aaac @ 0040aaac ==== 
 * signature: int __stdcall FUN_0040aaac(void)
 * body: 0040aaac-0040ab40
 */

int FUN_0040aaac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = &DAT_004101a0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_004102a0 = DAT_004102a0 + 0x20;
        (&DAT_004101a0)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_004101a0)[iVar6];
        }
        iVar4 = iVar6 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar5;
        if (iVar4 != -1) {
          return iVar4;
        }
        break;
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x20;
    if (0x41029f < (int)piVar3) {
      return iVar4;
    }
  } while( true );
}



/* ==== FUN_0040ab41 @ 0040ab41 ==== 
 * signature: undefined4 __cdecl FUN_0040ab41(uint param_1, HANDLE param_2)
 * body: 0040ab41-0040abb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ab41(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004102a0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0040f314 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040ab97;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_0040ab97:
      *(HANDLE *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}



/* ==== FUN_0040abb8 @ 0040abb8 ==== 
 * signature: undefined4 __cdecl FUN_0040abb8(uint param_1)
 * body: 0040abb8-0040ac31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040abb8(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004102a0) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_0040f314 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040ac11;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040ac11:
      *(undefined4 *)((&DAT_004101a0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}



/* ==== FUN_0040ac32 @ 0040ac32 ==== 
 * signature: undefined4 __cdecl FUN_0040ac32(uint param_1)
 * body: 0040ac32-0040ac6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ac32(uint param_1)

{
  if ((param_1 < DAT_004102a0) &&
     ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004101a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0040fcc8 = 0;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}



/* ==== FUN_0040ac6f @ 0040ac6f ==== 
 * signature: undefined4 __cdecl FUN_0040ac6f(uint param_1)
 * body: 0040ac6f-0040acc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ac6f(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0040fcc8;
  if ((param_1 < DAT_004102a0) &&
     ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0040ac32(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0040fcc8 = DVar2;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}



/* ==== FUN_0040acc6 @ 0040acc6 ==== 
 * signature: uint __cdecl FUN_0040acc6(LPCSTR param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040acc6-0040af7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0040acc6(LPCSTR param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  HANDLE hFile;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  byte local_5;
  
  bVar7 = (param_2 & 0x80) == 0;
  local_20.nLength = 0xc;
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar7) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_20.bInheritHandle = (BOOL)bVar7;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_0040ff60 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      _DAT_0040fcc4 = 0x16;
      DAT_0040fcc8 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  if (param_3 == 0x10) {
    local_14 = 0;
  }
  else if (param_3 == 0x20) {
    local_14 = 1;
  }
  else if (param_3 == 0x30) {
    local_14 = 2;
  }
  else {
    if (param_3 != 0x40) {
      _DAT_0040fcc4 = 0x16;
      DAT_0040fcc8 = 0;
      return 0xffffffff;
    }
    local_14 = 3;
  }
  uVar2 = param_2 & 0x700;
  if (uVar2 < 0x401) {
    if ((uVar2 == 0x400) || (uVar2 == 0)) {
      local_c = 3;
    }
    else if (uVar2 == 0x100) {
      local_c = 4;
    }
    else {
      if (uVar2 == 0x200) goto LAB_0040ade4;
      if (uVar2 != 0x300) {
        _DAT_0040fcc4 = 0x16;
        DAT_0040fcc8 = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) {
LAB_0040ade4:
        local_c = 5;
        goto LAB_0040adf4;
      }
      if (uVar2 != 0x700) {
        _DAT_0040fcc4 = 0x16;
        DAT_0040fcc8 = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
LAB_0040adf4:
  uVar2 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_0040fccc & param_4 & 0x80) == 0)) {
    uVar2 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    uVar2 = uVar2 | 0x4000000;
    local_10 = CONCAT13(local_10._3_1_,0x10000);
  }
  if ((param_2 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      uVar2 = uVar2 | 0x10000000;
    }
  }
  else {
    uVar2 = uVar2 | 0x8000000;
  }
  uVar3 = FUN_0040aaac();
  if (uVar3 == 0xffffffff) {
    DAT_0040fcc8 = 0;
    _DAT_0040fcc4 = 0x18;
  }
  else {
    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,uVar2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (DVar4 == 3) {
          local_5 = local_5 | 8;
        }
        FUN_0040ab41(uVar3,hFile);
        iVar6 = (uVar3 & 0x1f) * 8;
        param_1._3_1_ = local_5 & 0x48;
        *(byte *)((&DAT_004101a0)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          local_14 = FUN_0040957b(uVar3,-1,2);
          if (local_14 == 0xffffffff) {
            if (DAT_0040fcc8 != 0x83) {
LAB_0040af55:
              FUN_00407dbf(uVar3);
              return 0xffffffff;
            }
          }
          else {
            param_3 = param_3 & 0xffffff;
            iVar5 = FUN_00409385(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);
            if ((((iVar5 == 0) && (param_3._3_1_ == '\x1a')) &&
                (iVar5 = FUN_0040bc09(uVar3,local_14), iVar5 == -1)) ||
               (DVar4 = FUN_0040957b(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_0040af55;
          }
        }
        if (param_1._3_1_ != 0) {
          return uVar3;
        }
        if ((param_2 & 8) != 0) {
          pbVar1 = (byte *)((&DAT_004101a0)[(int)uVar3 >> 5] + 4 + iVar6);
          *pbVar1 = *pbVar1 | 0x20;
          return uVar3;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    FUN_00407d58(DVar4);
  }
  return 0xffffffff;
}



/* ==== FUN_0040af7f @ 0040af7f ==== 
 * signature: undefined __stdcall FUN_0040af7f(void)
 * body: 0040af7f-0040af93
 */

void FUN_0040af7f(void)

{
  if (DAT_0040ff38 == 0) {
    FUN_0040af94();
    DAT_0040ff38 = DAT_0040ff38 + 1;
  }
  return;
}



/* ==== FUN_0040af94 @ 0040af94 ==== 
 * signature: undefined __stdcall FUN_0040af94(void)
 * body: 0040af94-0040b1f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040af94(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0040fe80 = 0;
  DAT_0040fb38 = 0xffffffff;
  DAT_0040fb28 = 0xffffffff;
  _Str1 = (uint *)FUN_0040bd4f("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0040fe88);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0040fa90 = (void *)(DAT_0040fe88 * 0x3c);
    DAT_0040fe80 = 1;
    if (DAT_0040fece != 0) {
      DAT_0040fa90 = (void *)((int)DAT_0040fa90 + DAT_0040fedc * 0x3c);
    }
    if ((DAT_0040ff22 == 0) || (DAT_0040ff30 == 0)) {
      DAT_0040fa94 = 0;
      _DAT_0040fa98 = 0;
    }
    else {
      DAT_0040fa94 = 1;
      _DAT_0040fa98 = (DAT_0040ff30 - DAT_0040fedc) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0040fd44,0x220,(LPCWSTR)&DAT_0040fe8c,-1,PTR_DAT_0040fb1c,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0040fb1c = 0;
    }
    else {
      PTR_DAT_0040fb1c[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0040fd44,0x220,(LPCWSTR)&DAT_0040fee0,-1,PTR_DAT_0040fb20,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0040fb20[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0040ff34 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0040ff34), iVar4 == 0)) {
      return;
    }
    FUN_004062df(DAT_0040ff34);
    sVar5 = _strlen((char *)_Str1);
    DAT_0040ff34 = _malloc(sVar5 + 1);
    if (DAT_0040ff34 == (uint *)0x0) {
      return;
    }
    FUN_004097c0(DAT_0040ff34,_Str1);
    _strncpy(PTR_DAT_0040fb1c,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0040fb1c[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0040603a(this,(byte *)_Source);
    DAT_0040fa90 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0040603a(DAT_0040fa90,(byte *)_Source);
      DAT_0040fa90 = (void *)((int)DAT_0040fa90 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0040603a(DAT_0040fa90,(byte *)_Source);
        DAT_0040fa90 = (void *)((int)DAT_0040fa90 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0040fa90 = (void *)-(int)DAT_0040fa90;
    }
    DAT_0040fa94 = (int)(char)*_Source;
    if (DAT_0040fa94 != 0) {
      _strncpy(PTR_DAT_0040fb20,(char *)_Source,3);
      PTR_DAT_0040fb20[3] = 0;
      return;
    }
  }
  *PTR_DAT_0040fb20 = 0;
  return;
}



/* ==== FUN_0040b1f2 @ 0040b1f2 ==== 
 * signature: bool __cdecl FUN_0040b1f2(int * param_1)
 * body: 0040b1f2-0040b39d
 */

bool __cdecl FUN_0040b1f2(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0040fa94 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0040fb28) || (uVar5 != DAT_0040fb38)) {
      if (DAT_0040fe80 == 0) {
        FUN_0040b39e(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0040b39e(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0040ff20 != 0) {
          uVar6 = (uint)DAT_0040ff26;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0040ff24;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040ff26;
        }
        FUN_0040b39e(1,(uint)(DAT_0040ff20 == 0),uVar5,(uint)DAT_0040ff22,uVar4,uVar3,uVar6,
                     (uint)DAT_0040ff28,(uint)DAT_0040ff2a,(uint)DAT_0040ff2c,(uint)DAT_0040ff2e);
        if (DAT_0040fecc != 0) {
          uVar6 = (uint)DAT_0040fed2;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0040fed0;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040fed2;
          uVar5 = param_1[5];
        }
        FUN_0040b39e(0,(uint)(DAT_0040fecc == 0),uVar5,(uint)DAT_0040fece,uVar4,uVar3,uVar6,
                     (uint)DAT_0040fed4,(uint)DAT_0040fed6,(uint)DAT_0040fed8,(uint)DAT_0040feda);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0040fb2c < DAT_0040fb3c) {
      if ((DAT_0040fb2c <= iVar1) && (iVar1 <= DAT_0040fb3c)) {
        if ((DAT_0040fb2c < iVar1) && (iVar1 < DAT_0040fb3c)) {
          return true;
        }
LAB_0040b36a:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0040fb2c) {
          return DAT_0040fb30 <= iVar2;
        }
        return iVar2 < DAT_0040fb40;
      }
    }
    else {
      if (iVar1 < DAT_0040fb3c) {
        return true;
      }
      if (DAT_0040fb2c < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0040fb3c) || (DAT_0040fb2c <= iVar1)) goto LAB_0040b36a;
    }
  }
  return false;
}



/* ==== FUN_0040b39e @ 0040b39e ==== 
 * signature: undefined __cdecl FUN_0040b39e(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 0040b39e-0040b4dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040b39e(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040fb40)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040fb74 + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_0040fb44 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0040fb78 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040fb40)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040fb74 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0040fb28 = param_3;
    DAT_0040fb30 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_0040fb2c = iVar1;
  }
  else {
    DAT_0040fb40 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0040fa98 + param_10) * 1000 + param_11;
    if (DAT_0040fb40 < 0) {
      DAT_0040fb40 = DAT_0040fb40 + 86400000;
      DAT_0040fb3c = iVar1 + -1;
    }
    else {
      DAT_0040fb3c = iVar1;
      if (86399999 < DAT_0040fb40) {
        DAT_0040fb40 = DAT_0040fb40 + -86400000;
        DAT_0040fb3c = iVar1 + 1;
      }
    }
    DAT_0040fb38 = param_3;
  }
  return;
}



/* ==== FUN_0040b4de @ 0040b4de ==== 
 * signature: undefined __cdecl FUN_0040b4de(byte param_1)
 * body: 0040b4de-0040b4ee
 */

void __cdecl FUN_0040b4de(byte param_1)

{
  FUN_0040b4ef(param_1,0,4);
  return;
}



/* ==== FUN_0040b4ef @ 0040b4ef ==== 
 * signature: undefined4 __cdecl FUN_0040b4ef(byte param_1, uint param_2, byte param_3)
 * body: 0040b4ef-0040b51f
 */

undefined4 __cdecl FUN_0040b4ef(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00410080 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040f5aa + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0040b520 @ 0040b520 ==== 
 * signature: undefined4 __cdecl FUN_0040b520(int param_1)
 * body: 0040b520-0040b6b8
 */

undefined4 __cdecl FUN_0040b520(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_0040b6b9(param_1);
  if (CodePage == DAT_0040ff68) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0040fbb8;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_00410080;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x40fbc8);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0040fbb0)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_00410080 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        DAT_0040ff7c = 1;
        DAT_0040ff68 = CodePage;
        DAT_00410184 = FUN_0040b703(CodePage);
        DAT_0040ff70 = *(undefined4 *)(iVar11 + 0x40fbbc);
        DAT_0040ff74 = *(undefined4 *)(iVar11 + 0x40fbc0);
        DAT_0040ff78 = *(undefined4 *)(iVar11 + 0x40fbc4);
        goto LAB_0040b6a8;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x40fca8);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00410080;
      DAT_0040ff68 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_00410184 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0040ff7c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_00410080 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_00410080 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_00410184 = FUN_0040b703(CodePage);
        DAT_0040ff7c = 1;
      }
      DAT_0040ff70 = 0;
      DAT_0040ff74 = 0;
      DAT_0040ff78 = 0;
      goto LAB_0040b6a8;
    }
    if (DAT_0040ff3c == 0) {
      return 0xffffffff;
    }
  }
  FUN_0040b736();
LAB_0040b6a8:
  FUN_0040b75f();
  return 0;
}



/* ==== FUN_0040b6b9 @ 0040b6b9 ==== 
 * signature: int __cdecl FUN_0040b6b9(int param_1)
 * body: 0040b6b9-0040b702
 */

int __cdecl FUN_0040b6b9(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040ff3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040b6d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040ff3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040b6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040fd44;
  }
  DAT_0040ff3c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_0040b703 @ 0040b703 ==== 
 * signature: undefined4 __cdecl FUN_0040b703(int param_1)
 * body: 0040b703-0040b735
 */

undefined4 __cdecl FUN_0040b703(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_0040b736 @ 0040b736 ==== 
 * signature: undefined __stdcall FUN_0040b736(void)
 * body: 0040b736-0040b75e
 */

void FUN_0040b736(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00410080;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040ff68 = 0;
  DAT_0040ff7c = 0;
  DAT_00410184 = 0;
  DAT_0040ff70 = 0;
  DAT_0040ff74 = 0;
  DAT_0040ff78 = 0;
  return;
}



/* ==== FUN_0040b75f @ 0040b75f ==== 
 * signature: undefined __stdcall FUN_0040b75f(void)
 * body: 0040b75f-0040b8e3
 */

void FUN_0040b75f(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_0040ff68,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_0040a48d(1,local_118,0x100,local_518,DAT_0040ff68,DAT_00410184,0);
    FUN_0040720d(DAT_00410184,0x100,local_118,0x100,local_218,0x100,DAT_0040ff68,0);
    FUN_0040720d(DAT_00410184,0x200,local_118,0x100,local_318,0x100,DAT_0040ff68,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_00410080 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_0040b86b;
        }
        (&DAT_0040ff80)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00410080 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_0040b86b:
        (&DAT_0040ff80)[uVar3] = uVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_00410080 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_0040b8b5;
        }
        (&DAT_0040ff80)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00410080 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_0040b8b5:
        (&DAT_0040ff80)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_0040b8e4 @ 0040b8e4 ==== 
 * signature: undefined __stdcall FUN_0040b8e4(void)
 * body: 0040b8e4-0040b8ff
 */

void FUN_0040b8e4(void)

{
  if (DAT_004112ec == 0) {
    FUN_0040b520(-3);
    DAT_004112ec = 1;
  }
  return;
}



/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: int __cdecl FUN_0040b900(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040b900-0040b988
 */

int __cdecl FUN_0040b900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040ff40 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040ff40 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040ff40 != (FARPROC)0x0) {
        DAT_0040ff44 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040ff48 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040b94f;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040b94f:
    if (DAT_0040ff44 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040ff44)();
      if ((iVar1 != 0) && (DAT_0040ff48 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040ff48)(iVar1);
      }
    }
    iVar1 = (*DAT_0040ff40)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== _strncpy @ 0040b990 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 0040b990-0040ba8d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0040b9ce;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040ba0b;
        goto LAB_0040ba79;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x0040ba75:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_0040ba79:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040ba0b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x0040ba75;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x0040ba75;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x0040ba75;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040b9ce:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_0040ba0b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_0040ba8e @ 0040ba8e ==== 
 * signature: undefined __stdcall FUN_0040ba8e(void)
 * body: 0040ba8e-0040ba96
 */

void FUN_0040ba8e(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_0040ba97 @ 0040ba97 ==== 
 * signature: undefined4 __cdecl FUN_0040ba97(int param_1)
 * body: 0040ba97-0040bbc3
 */

undefined4 __cdecl FUN_0040ba97(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0040ff4c;
    pcVar6 = DAT_0040ff4c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_0040bbc4(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0040ff58;
    pcVar6 = DAT_0040ff58;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0040ff50;
    pcVar6 = DAT_0040ff50;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0040ff54;
    pcVar6 = DAT_0040ff54;
  }
  iVar1 = DAT_0040fd64;
  iVar4 = DAT_0040f9d4;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0040fd64 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_0040f9d4 = 0x8c;
      param_1 = iVar4;
      goto LAB_0040bb5b;
    }
LAB_0040bb87:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0040bbaa;
    }
  }
  else {
LAB_0040bb5b:
    if (iVar2 != 8) goto LAB_0040bb87;
    if (DAT_0040f9c8 < DAT_0040f9cc + DAT_0040f9c8) {
      iVar4 = (DAT_0040f9cc + DAT_0040f9c8) - DAT_0040f9c8;
      puVar3 = (undefined4 *)(DAT_0040f9c8 * 0xc + 0x40f958);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_0040f9d4);
LAB_0040bbaa:
  if (iVar2 == 8) {
    DAT_0040f9d4 = param_1;
  }
  DAT_0040fd64 = iVar5;
  return 0;
}



/* ==== FUN_0040bbc4 @ 0040bbc4 ==== 
 * signature: undefined4 * __cdecl FUN_0040bbc4(int param_1)
 * body: 0040bbc4-0040bc08
 */

undefined4 * __cdecl FUN_0040bbc4(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0040f950;
  if (DAT_0040f954 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0040f950 + DAT_0040f9d0 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040f950 + DAT_0040f9d0 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



/* ==== FUN_0040bc09 @ 0040bc09 ==== 
 * signature: int __cdecl FUN_0040bc09(uint param_1, int param_2)
 * body: 0040bc09-0040bd4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040bc09(uint param_1,int param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  HANDLE hFile;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char local_1004 [4060];
  undefined4 uStackY_28;
  
  FUN_0040a5e0();
  iVar7 = 0;
  if ((param_1 < DAT_004102a0) &&
     ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_0040957b(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_0040957b(param_1,0,2), DVar2 != 0xffffffff)) {
      uVar8 = param_2 - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_0040957b(param_1,param_2,0);
          hFile = (HANDLE)FUN_0040ac32(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            _DAT_0040fcc4 = 0xd;
            DAT_0040fcc8 = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x40bc99;
        iVar3 = FUN_0040bdcc(param_1,0x8000);
        do {
          uVar4 = 0x1000;
          if ((int)uVar8 < 0x1000) {
            uVar4 = uVar8;
          }
          iVar5 = FUN_00408e9e(param_1,local_1004,uVar4);
          if (iVar5 == -1) {
            if (DAT_0040fcc8 == 5) {
              _DAT_0040fcc4 = 0xd;
            }
            iVar7 = -1;
            break;
          }
          uVar8 = uVar8 - iVar5;
        } while (0 < (int)uVar8);
        FUN_0040bdcc(param_1,iVar3);
      }
      FUN_0040957b(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    _DAT_0040fcc4 = 9;
  }
  return -1;
}



/* ==== FUN_0040bd4f @ 0040bd4f ==== 
 * signature: int __cdecl FUN_0040bd4f(uchar * param_1)
 * body: 0040bd4f-0040bdcb
 */

int __cdecl FUN_0040bd4f(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_004112e8 != 0) &&
      ((DAT_0040fcec != (int *)0x0 ||
       (((DAT_0040fcf4 != 0 && (iVar1 = FUN_0040be81(), iVar1 == 0)) && (DAT_0040fcec != (int *)0x0)
        ))))) && (piVar3 = DAT_0040fcec, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}



/* ==== FUN_0040bdcc @ 0040bdcc ==== 
 * signature: int __cdecl FUN_0040bdcc(uint param_1, int param_2)
 * body: 0040bdcc-0040be41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040bdcc(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_004102a0) {
    bVar1 = *(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          _DAT_0040fcc4 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_0040fcc4 = 9;
  return -1;
}



/* ==== __mbsnbicoll @ 0040be42 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 0040be42-0040be80
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_0040beef(DAT_00410184,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0040ff68);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== FUN_0040be81 @ 0040be81 ==== 
 * signature: undefined4 __stdcall FUN_0040be81(void)
 * body: 0040be81-0040beee
 */

undefined4 FUN_0040be81(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0040fcf4;
  puVar2 = DAT_0040fcf4;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_0040c16c(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_0040beef @ 0040beef ==== 
 * signature: int __cdecl FUN_0040beef(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 0040beef-0040c0a5
 */

int __cdecl
FUN_0040beef(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  int iVar5;
  _cpinfo local_40;
  undefined1 *local_2c;
  PCNZWCH local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d6c0;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffb0;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffb0;
  if (DAT_0040ff64 == 0) {
    ExceptionList = &local_14;
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0040ff64 = 2;
      puVar1 = local_1c;
    }
    else {
      DAT_0040ff64 = 1;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  if (0 < param_4) {
    param_4 = FUN_00407431((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_00407431((char *)param_5,param_6);
  }
  if (DAT_0040ff64 == 2) {
    iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    ExceptionList = local_14;
    return iVar2;
  }
  if (DAT_0040ff64 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0040fd44;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_4 == param_6) {
        ExceptionList = local_14;
        return 2;
      }
      if (1 < param_6) {
        ExceptionList = local_14;
        return 1;
      }
      if (1 < param_4) {
        ExceptionList = local_14;
        return 3;
      }
      BVar3 = GetCPInfo(param_7,&local_40);
      if (BVar3 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (0 < param_4) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 3;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 3;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 3;
      }
      if (0 < param_6) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 1;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 1;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 1;
      }
    }
    local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_20 != 0) {
      local_8 = 0;
      FUN_0040a5e0();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x50) &&
         (local_28 = (PCNZWCH)&stack0xffffffb0, local_1c = &stack0xffffffb0,
         iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,(LPWSTR)&stack0xffffffb0,
                                     local_20), iVar2 != 0)) {
        iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          local_8 = 1;
          local_24 = iVar2;
          FUN_0040a5e0();
          local_8 = 0xffffffff;
          if ((&stack0x00000000 != (undefined1 *)0x50) &&
             (local_2c = &stack0xffffffb0, local_1c = &stack0xffffffb0,
             iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,(LPWSTR)&stack0xffffffb0,
                                         iVar2), iVar5 != 0)) {
            iVar2 = CompareStringW(param_1,param_2,local_28,local_20,(PCNZWCH)&stack0xffffffb0,iVar2
                                  );
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_0040c0a6 @ 0040c0a6 ==== 
 * signature: undefined4 __stdcall FUN_0040c0a6(void)
 * body: 0040c0a6-0040c0a9
 */

undefined4 FUN_0040c0a6(void)

{
  return 1;
}



/* ==== FUN_0040c0aa @ 0040c0aa ==== 
 * signature: int __stdcall FUN_0040c0aa(void)
 * body: 0040c0aa-0040c114
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_0040c0aa(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar1;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar2;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar5 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x40c0db;
    iVar3 = MultiByteToWideChar(*(UINT *)(iVar3 + -0x18),*(DWORD *)(iVar3 + -0x14),
                                *(LPCSTR *)(iVar3 + -0x10),*(int *)(iVar3 + -0xc),
                                *(LPWSTR *)(iVar3 + -8),*(int *)(iVar3 + -4));
    if (iVar3 != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar5 + -0x14) = 9;
      *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar6 = puVar5 + -0x1c;
      *(undefined4 *)(puVar5 + -0x1c) = 0x40c0ee;
      iVar3 = MultiByteToWideChar(*(UINT *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                  *(LPCSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                  *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar2;
        *(undefined4 *)(puVar6 + -4) = 0x40c107;
        FUN_0040a5e0();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar6;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar6;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (puVar6 != (undefined1 *)0x0) {
          *(int *)(puVar6 + -4) = iVar3;
          *(undefined1 **)(puVar6 + -8) = puVar6;
          *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar6 + -0x14) = 1;
          *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
          puVar7 = puVar6 + -0x1c;
          *(undefined4 *)(puVar6 + -0x1c) = 0x40c13e;
          iVar4 = MultiByteToWideChar(*(UINT *)(puVar6 + -0x18),*(DWORD *)(puVar6 + -0x14),
                                      *(LPCSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                      *(LPWSTR *)(puVar6 + -8),*(int *)(puVar6 + -4));
          if (iVar4 != 0) {
            *(int *)(puVar7 + -4) = iVar3;
            *(undefined1 **)(puVar7 + -8) = puVar6;
            *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar7 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar7 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar7 + -0x1c) = 0x40c156;
            iVar3 = CompareStringW(*(LCID *)(puVar7 + -0x18),*(DWORD *)(puVar7 + -0x14),
                                   *(PCNZWCH *)(puVar7 + -0x10),*(int *)(puVar7 + -0xc),
                                   *(PCNZWCH *)(puVar7 + -8),*(int *)(puVar7 + -4));
            goto LAB_0040c15a;
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_0040c15a:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar3;
}



/* ==== FUN_0040c115 @ 0040c115 ==== 
 * signature: undefined4 __stdcall FUN_0040c115(void)
 * body: 0040c115-0040c118
 */

undefined4 FUN_0040c115(void)

{
  return 1;
}



/* ==== FUN_0040c119 @ 0040c119 ==== 
 * signature: int __stdcall FUN_0040c119(void)
 * body: 0040c119-0040c16b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0040c12b) */
/* WARNING: Removing unreachable block (ram,0x0040c142) */

int FUN_0040c119(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_0040c16c @ 0040c16c ==== 
 * signature: undefined4 __cdecl FUN_0040c16c(uint * param_1, int param_2)
 * body: 0040c16c-0040c2f2
 */

undefined4 __cdecl FUN_0040c16c(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (uint *)FUN_0040c4d2((byte *)param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_0040fcec == DAT_0040fcf0) {
    DAT_0040fcec = FUN_0040c34b(DAT_0040fcec);
  }
  if (DAT_0040fcec == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0040fcf4 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0040fcec = _malloc(4);
      if (DAT_0040fcec == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0040fcec = 0;
      if (DAT_0040fcf4 == (undefined4 *)0x0) {
        DAT_0040fcf4 = _malloc(4);
        if (DAT_0040fcf4 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0040fcf4 = 0;
      }
    }
    else {
      iVar2 = FUN_0040be81();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0040fcec;
  iVar2 = FUN_0040c2f3((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0040c3b2(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_0040c2a0;
    }
    piVar6 = piVar3 + iVar2;
    FUN_004062df((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0040c3b2(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_0040c2a0;
  }
  DAT_0040fcec = piVar3;
LAB_0040c2a0:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_004097c0(lpName,param_1);
      pbVar5 = (byte *)(((int)lpName - (int)param_1) + (int)puVar1);
      *pbVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(pbVar5 + 1)));
      FUN_004062df(lpName);
    }
  }
  return 0;
}



/* ==== FUN_0040c2f3 @ 0040c2f3 ==== 
 * signature: int __cdecl FUN_0040c2f3(uchar * param_1, size_t param_2)
 * body: 0040c2f3-0040c34a
 */

int __cdecl FUN_0040c2f3(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0040fcec;
  piVar2 = DAT_0040fcec;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0040fcec >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0040fcec >> 2;
}



/* ==== FUN_0040c34b @ 0040c34b ==== 
 * signature: undefined4 * __cdecl FUN_0040c34b(int * param_1)
 * body: 0040c34b-0040c3b1
 */

undefined4 * __cdecl FUN_0040c34b(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    puVar4 = (uint *)*param_1;
    puVar6 = puVar3;
    while (puVar4 != (uint *)0x0) {
      param_1 = param_1 + 1;
      puVar4 = FUN_0040c545(puVar4);
      *puVar6 = puVar4;
      puVar6 = puVar6 + 1;
      puVar4 = (uint *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040c3b2 @ 0040c3b2 ==== 
 * signature: int * __cdecl FUN_0040c3b2(int * param_1, uint * param_2)
 * body: 0040c3b2-0040c4d1
 */

int * __cdecl FUN_0040c3b2(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_004062df(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_0040839d((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_004102bc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0040f934) {
              iVar3 = FUN_00408ba8(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_004086f3(param_2);
                if (piVar1 == (int *)0x0) goto LAB_0040c44b;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00409050(piVar1,param_1,(uint)puVar4);
                FUN_004083c8(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_0040c44b:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_004102bc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0040c4ae;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00409050(piVar1,param_1,(uint)puVar4);
            FUN_004083c8(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0040c4ae:
        if (DAT_0040fd60 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00408308(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0040c4d2 @ 0040c4d2 ==== 
 * signature: byte * __cdecl FUN_0040c4d2(byte * param_1, uint param_2)
 * body: 0040c4d2-0040c544
 */

byte * __cdecl FUN_0040c4d2(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  if (DAT_0040ff7c == 0) {
    pbVar2 = (byte *)_strchr((char *)param_1,param_2);
    return pbVar2;
  }
  while( true ) {
    uVar1 = (ushort)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_00410080 + uVar1 + 1) & 4) == 0) {
      pbVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      pbVar2 = param_1 + 1;
      if (param_1[1] == 0) {
        return (byte *)0x0;
      }
      if (param_2 == CONCAT11(*param_1,param_1[1])) {
        return param_1;
      }
    }
    param_1 = pbVar2 + 1;
  }
  return (byte *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}



/* ==== FUN_0040c545 @ 0040c545 ==== 
 * signature: uint * __cdecl FUN_0040c545(uint * param_1)
 * body: 0040c545-0040c56f
 */

uint * __cdecl FUN_0040c545(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_004097c0(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040c570 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040c570-0040c575
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040c570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== Unwind@0040c580 @ 0040c580 ==== 
 * signature: undefined __stdcall Unwind@0040c580(void)
 * body: 0040c580-0040c587
 */

void Unwind_0040c580(void)

{
  int unaff_EBP;
  
  FUN_004058c0(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@0040c588 @ 0040c588 ==== 
 * signature: undefined __stdcall Unwind@0040c588(void)
 * body: 0040c588-0040c595
 */

void Unwind_0040c588(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xa8));
  return;
}



/* ==== Unwind@0040c596 @ 0040c596 ==== 
 * signature: undefined __stdcall Unwind@0040c596(void)
 * body: 0040c596-0040c5a3
 */

void Unwind_0040c596(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x154));
  return;
}



/* ==== Unwind@0040c5a4 @ 0040c5a4 ==== 
 * signature: undefined __stdcall Unwind@0040c5a4(void)
 * body: 0040c5a4-0040c5b1
 */

void Unwind_0040c5a4(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x200));
  return;
}



/* ==== Unwind@0040c5b2 @ 0040c5b2 ==== 
 * signature: undefined __stdcall Unwind@0040c5b2(void)
 * body: 0040c5b2-0040c5bf
 */

void Unwind_0040c5b2(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x2ac));
  return;
}



/* ==== Unwind@0040c5c0 @ 0040c5c0 ==== 
 * signature: undefined __stdcall Unwind@0040c5c0(void)
 * body: 0040c5c0-0040c5cd
 */

void Unwind_0040c5c0(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x358));
  return;
}



/* ==== Unwind@0040c5ce @ 0040c5ce ==== 
 * signature: undefined __stdcall Unwind@0040c5ce(void)
 * body: 0040c5ce-0040c5db
 */

void Unwind_0040c5ce(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x404));
  return;
}



/* ==== Unwind@0040c5dc @ 0040c5dc ==== 
 * signature: undefined __stdcall Unwind@0040c5dc(void)
 * body: 0040c5dc-0040c5e9
 */

void Unwind_0040c5dc(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x4b0));
  return;
}



/* ==== Unwind@0040c5ea @ 0040c5ea ==== 
 * signature: undefined __stdcall Unwind@0040c5ea(void)
 * body: 0040c5ea-0040c5f7
 */

void Unwind_0040c5ea(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x55c));
  return;
}



/* ==== Unwind@0040c5f8 @ 0040c5f8 ==== 
 * signature: undefined __stdcall Unwind@0040c5f8(void)
 * body: 0040c5f8-0040c605
 */

void Unwind_0040c5f8(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x608));
  return;
}



/* ==== Unwind@0040c606 @ 0040c606 ==== 
 * signature: undefined __stdcall Unwind@0040c606(void)
 * body: 0040c606-0040c613
 */

void Unwind_0040c606(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x6b4));
  return;
}



/* ==== Unwind@0040c614 @ 0040c614 ==== 
 * signature: undefined __stdcall Unwind@0040c614(void)
 * body: 0040c614-0040c621
 */

void Unwind_0040c614(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x760));
  return;
}



/* ==== Unwind@0040c622 @ 0040c622 ==== 
 * signature: undefined __stdcall Unwind@0040c622(void)
 * body: 0040c622-0040c62f
 */

void Unwind_0040c622(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x80c));
  return;
}



/* ==== Unwind@0040c630 @ 0040c630 ==== 
 * signature: undefined __stdcall Unwind@0040c630(void)
 * body: 0040c630-0040c63d
 */

void Unwind_0040c630(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x8b8));
  return;
}



/* ==== Unwind@0040c63e @ 0040c63e ==== 
 * signature: undefined __stdcall Unwind@0040c63e(void)
 * body: 0040c63e-0040c64b
 */

void Unwind_0040c63e(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x964));
  return;
}



/* ==== Unwind@0040c64c @ 0040c64c ==== 
 * signature: undefined __stdcall Unwind@0040c64c(void)
 * body: 0040c64c-0040c659
 */

void Unwind_0040c64c(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xa10));
  return;
}



/* ==== Unwind@0040c65a @ 0040c65a ==== 
 * signature: undefined __stdcall Unwind@0040c65a(void)
 * body: 0040c65a-0040c667
 */

void Unwind_0040c65a(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xabc));
  return;
}



/* ==== Unwind@0040c668 @ 0040c668 ==== 
 * signature: undefined __stdcall Unwind@0040c668(void)
 * body: 0040c668-0040c675
 */

void Unwind_0040c668(void)

{
  int unaff_EBP;
  
  FUN_00404070((undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xb68));
  return;
}



/* ==== Unwind@0040c676 @ 0040c676 ==== 
 * signature: undefined __stdcall Unwind@0040c676(void)
 * body: 0040c676-0040c680
 */

void Unwind_0040c676(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c681 @ 0040c681 ==== 
 * signature: undefined __stdcall Unwind@0040c681(void)
 * body: 0040c681-0040c68b
 */

void Unwind_0040c681(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c68c @ 0040c68c ==== 
 * signature: undefined __stdcall Unwind@0040c68c(void)
 * body: 0040c68c-0040c696
 */

void Unwind_0040c68c(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c697 @ 0040c697 ==== 
 * signature: undefined __stdcall Unwind@0040c697(void)
 * body: 0040c697-0040c6a1
 */

void Unwind_0040c697(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6a2 @ 0040c6a2 ==== 
 * signature: undefined __stdcall Unwind@0040c6a2(void)
 * body: 0040c6a2-0040c6ac
 */

void Unwind_0040c6a2(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6ad @ 0040c6ad ==== 
 * signature: undefined __stdcall Unwind@0040c6ad(void)
 * body: 0040c6ad-0040c6b7
 */

void Unwind_0040c6ad(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6b8 @ 0040c6b8 ==== 
 * signature: undefined __stdcall Unwind@0040c6b8(void)
 * body: 0040c6b8-0040c6c2
 */

void Unwind_0040c6b8(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6c3 @ 0040c6c3 ==== 
 * signature: undefined __stdcall Unwind@0040c6c3(void)
 * body: 0040c6c3-0040c6cd
 */

void Unwind_0040c6c3(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6ce @ 0040c6ce ==== 
 * signature: undefined __stdcall Unwind@0040c6ce(void)
 * body: 0040c6ce-0040c6d8
 */

void Unwind_0040c6ce(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6d9 @ 0040c6d9 ==== 
 * signature: undefined __stdcall Unwind@0040c6d9(void)
 * body: 0040c6d9-0040c6e3
 */

void Unwind_0040c6d9(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6e4 @ 0040c6e4 ==== 
 * signature: undefined __stdcall Unwind@0040c6e4(void)
 * body: 0040c6e4-0040c6ee
 */

void Unwind_0040c6e4(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6ef @ 0040c6ef ==== 
 * signature: undefined __stdcall Unwind@0040c6ef(void)
 * body: 0040c6ef-0040c6f9
 */

void Unwind_0040c6ef(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c6fa @ 0040c6fa ==== 
 * signature: undefined __stdcall Unwind@0040c6fa(void)
 * body: 0040c6fa-0040c704
 */

void Unwind_0040c6fa(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c705 @ 0040c705 ==== 
 * signature: undefined __stdcall Unwind@0040c705(void)
 * body: 0040c705-0040c70f
 */

void Unwind_0040c705(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c710 @ 0040c710 ==== 
 * signature: undefined __stdcall Unwind@0040c710(void)
 * body: 0040c710-0040c71a
 */

void Unwind_0040c710(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c71b @ 0040c71b ==== 
 * signature: undefined __stdcall Unwind@0040c71b(void)
 * body: 0040c71b-0040c725
 */

void Unwind_0040c71b(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c726 @ 0040c726 ==== 
 * signature: undefined __stdcall Unwind@0040c726(void)
 * body: 0040c726-0040c730
 */

void Unwind_0040c726(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== Unwind@0040c731 @ 0040c731 ==== 
 * signature: undefined __stdcall Unwind@0040c731(void)
 * body: 0040c731-0040c73b
 */

void Unwind_0040c731(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x14) + 0x4c);
  return;
}



/* ==== Unwind@0040c73c @ 0040c73c ==== 
 * signature: undefined __stdcall Unwind@0040c73c(void)
 * body: 0040c73c-0040c749
 */

void Unwind_0040c73c(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x14) + 0x90);
  return;
}



/* ==== FUN_0040c74a @ 0040c74a ==== 
 * signature: undefined __cdecl FUN_0040c74a(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c74a-0040c753
 */

void __cdecl
FUN_0040c74a(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0040c760 @ 0040c760 ==== 
 * signature: undefined __stdcall Unwind@0040c760(void)
 * body: 0040c760-0040c767
 */

void Unwind_0040c760(void)

{
  int unaff_EBP;
  
  FUN_004011b0(unaff_EBP + -0x18);
  return;
}



/* ==== FUN_0040c768 @ 0040c768 ==== 
 * signature: undefined __cdecl FUN_0040c768(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c768-0040c771
 */

void __cdecl
FUN_0040c768(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0040c780 @ 0040c780 ==== 
 * signature: undefined __stdcall Unwind@0040c780(void)
 * body: 0040c780-0040c78a
 */

void Unwind_0040c780(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== FUN_0040c78b @ 0040c78b ==== 
 * signature: undefined __cdecl FUN_0040c78b(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c78b-0040c794
 */

void __cdecl
FUN_0040c78b(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0040c7a0 @ 0040c7a0 ==== 
 * signature: undefined __stdcall Unwind@0040c7a0(void)
 * body: 0040c7a0-0040c7aa
 */

void Unwind_0040c7a0(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ==== FUN_0040c7ab @ 0040c7ab ==== 
 * signature: undefined __cdecl FUN_0040c7ab(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c7ab-0040c7b4
 */

void __cdecl
FUN_0040c7ab(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0040c7c0 @ 0040c7c0 ==== 
 * signature: undefined __stdcall Unwind@0040c7c0(void)
 * body: 0040c7c0-0040c7ca
 */

void Unwind_0040c7c0(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 0x4c);
  return;
}



/* ==== Unwind@0040c7cb @ 0040c7cb ==== 
 * signature: undefined __stdcall Unwind@0040c7cb(void)
 * body: 0040c7cb-0040c7d8
 */

void Unwind_0040c7cb(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 0x90);
  return;
}



/* ==== FUN_0040c7d9 @ 0040c7d9 ==== 
 * signature: undefined __cdecl FUN_0040c7d9(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c7d9-0040c7e2
 */

void __cdecl
FUN_0040c7d9(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0040c7f0 @ 0040c7f0 ==== 
 * signature: undefined __stdcall Unwind@0040c7f0(void)
 * body: 0040c7f0-0040c7fa
 */

void Unwind_0040c7f0(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 0x4c);
  return;
}



/* ==== Unwind@0040c7fb @ 0040c7fb ==== 
 * signature: undefined __stdcall Unwind@0040c7fb(void)
 * body: 0040c7fb-0040c808
 */

void Unwind_0040c7fb(void)

{
  int unaff_EBP;
  
  FUN_004011b0(*(int *)(unaff_EBP + -0x10) + 0x90);
  return;
}



/* ==== FUN_0040c809 @ 0040c809 ==== 
 * signature: undefined __cdecl FUN_0040c809(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c809-0040c812
 */

void __cdecl
FUN_0040c809(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00405b1d(param_1,param_2,param_3,param_4);
  return;
}


