/* Ghidra 12.1.4 generated C-like pseudocode for d3dim.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_56661000 @ 56661000 ==== 
 * signature: undefined4 __stdcall FUN_56661000(int * param_1, char * param_2, int * param_3)
 * body: 56661000-566610eb
 */

undefined4 FUN_56661000(int *param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680000;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  bVar6 = param_3 == (int *)0x0;
  if (bVar6) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    *param_3 = 0;
    iVar2 = 0x10;
    piVar3 = (int *)param_1[1];
    pcVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = (int)param_1;
    }
    else {
      iVar2 = 0x10;
      pcVar4 = param_2;
      pcVar5 = &DAT_566808b0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        piVar3 = piVar3 + 0x10;
      }
      else {
        iVar2 = 0x10;
        pcVar4 = &DAT_566808c0;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *param_2 == *pcVar4;
          param_2 = param_2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x80004002;
          goto LAB_5666110d;
        }
      }
      (**(code **)(*piVar3 + 4))(piVar3);
      *param_3 = (int)piVar3;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
LAB_5666110d:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566610ec @ 566610ec ==== 
 * signature: undefined4 __stdcall FUN_566610ec(void)
 * body: 566610ec-566610f1
 */

undefined4 FUN_566610ec(void)

{
  return 1;
}



/* ==== FUN_566610f2 @ 566610f2 ==== 
 * signature: undefined4 __stdcall FUN_566610f2(void)
 * body: 566610f2-5666111f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566610f2(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56661101;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56661120 @ 56661120 ==== 
 * signature: int __stdcall FUN_56661120(int param_1)
 * body: 56661120-56661175
 */

int FUN_56661120(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680010;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56661176 @ 56661176 ==== 
 * signature: undefined4 __stdcall FUN_56661176(void)
 * body: 56661176-5666117b
 */

undefined4 FUN_56661176(void)

{
  return 1;
}



/* ==== FUN_5666117c @ 5666117c ==== 
 * signature: undefined4 __stdcall FUN_5666117c(void)
 * body: 5666117c-566611a6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666117c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666118b;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566611b0 @ 566611b0 ==== 
 * signature: int __stdcall FUN_566611b0(undefined4 * param_1)
 * body: 566611b0-5666129d
 */

int FUN_566611b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680020;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)param_1[1];
  iVar3 = puVar1[1] + -1;
  puVar1[1] = iVar3;
  if (iVar3 == 0) {
    iVar2 = puVar1[5];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[5] + 8))((int *)puVar1[5]);
      iVar2 = puVar1[5];
    }
    iVar2 = puVar1[7];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[7] + 8))((int *)puVar1[7]);
      iVar2 = puVar1[7];
    }
    iVar2 = puVar1[3];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[3] + 8))((int *)puVar1[3]);
      iVar2 = puVar1[3];
    }
    iVar2 = puVar1[9];
    while (iVar2 != 0) {
      (**(code **)(*(int *)puVar1[9] + 8))((int *)puVar1[9]);
      iVar2 = puVar1[9];
    }
    *param_1 = 0;
    *puVar1 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[0xb] != 0) {
        iVar2 = *(int *)(puVar1[0xb] + 0x108);
        if (iVar2 != 0) {
          FUN_5666d3a0(iVar2);
        }
        FUN_5666d3a0(puVar1[0xb]);
      }
      FUN_5666d3a0((int)puVar1);
    }
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_5666129e @ 5666129e ==== 
 * signature: undefined4 __stdcall FUN_5666129e(void)
 * body: 5666129e-566612a3
 */

undefined4 FUN_5666129e(void)

{
  return 1;
}



/* ==== FUN_566612a4 @ 566612a4 ==== 
 * signature: undefined4 __stdcall FUN_566612a4(void)
 * body: 566612a4-566612ce
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566612a4(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566612b3;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566612d0 @ 566612d0 ==== 
 * signature: undefined4 __stdcall FUN_566612d0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 566612d0-56661379
 */

undefined4 FUN_566612d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680030;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    *param_3 = 0;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x34);
    uVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666137a @ 5666137a ==== 
 * signature: undefined4 __stdcall FUN_5666137a(void)
 * body: 5666137a-5666137f
 */

undefined4 FUN_5666137a(void)

{
  return 1;
}



/* ==== FUN_56661380 @ 56661380 ==== 
 * signature: undefined4 __stdcall FUN_56661380(void)
 * body: 56661380-566613ad
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56661380(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666138f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566613b0 @ 566613b0 ==== 
 * signature: undefined4 __stdcall FUN_566613b0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 566613b0-56661456
 */

undefined4 FUN_566613b0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680040;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    *param_3 = 0;
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x34))
                      (*(undefined4 **)(param_1 + 0x34),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56661457 @ 56661457 ==== 
 * signature: undefined4 __stdcall FUN_56661457(void)
 * body: 56661457-5666145c
 */

undefined4 FUN_56661457(void)

{
  return 1;
}



/* ==== FUN_5666145d @ 5666145d ==== 
 * signature: undefined4 __stdcall FUN_5666145d(void)
 * body: 5666145d-5666148a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666145d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666146c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56661490 @ 56661490 ==== 
 * signature: undefined4 __stdcall FUN_56661490(int param_1)
 * body: 56661490-56661509
 */

undefined4 FUN_56661490(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680050;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    uVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666150a @ 5666150a ==== 
 * signature: undefined4 __stdcall FUN_5666150a(void)
 * body: 5666150a-5666150f
 */

undefined4 FUN_5666150a(void)

{
  return 1;
}



/* ==== FUN_56661510 @ 56661510 ==== 
 * signature: undefined4 __stdcall FUN_56661510(void)
 * body: 56661510-5666153a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56661510(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666151f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56661540 @ 56661540 ==== 
 * signature: undefined4 __stdcall FUN_56661540(int param_1)
 * body: 56661540-566615b6
 */

undefined4 FUN_56661540(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680060;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 4))(*(int **)(param_1 + 0x34));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566615b7 @ 566615b7 ==== 
 * signature: undefined4 __stdcall FUN_566615b7(void)
 * body: 566615b7-566615bc
 */

undefined4 FUN_566615b7(void)

{
  return 1;
}



/* ==== FUN_566615bd @ 566615bd ==== 
 * signature: undefined4 __stdcall FUN_566615bd(void)
 * body: 566615bd-566615e7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566615bd(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566615cc;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566615f0 @ 566615f0 ==== 
 * signature: undefined4 __stdcall FUN_566615f0(int param_1)
 * body: 566615f0-56661669
 */

undefined4 FUN_566615f0(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680070;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666166a @ 5666166a ==== 
 * signature: undefined4 __stdcall FUN_5666166a(void)
 * body: 5666166a-5666166f
 */

undefined4 FUN_5666166a(void)

{
  return 1;
}



/* ==== FUN_56661670 @ 56661670 ==== 
 * signature: undefined4 __stdcall FUN_56661670(void)
 * body: 56661670-5666169a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56661670(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666167f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566616a0 @ 566616a0 ==== 
 * signature: undefined4 __stdcall FUN_566616a0(int param_1)
 * body: 566616a0-56661716
 */

undefined4 FUN_566616a0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680080;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 8))(*(int **)(param_1 + 0x34));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56661717 @ 56661717 ==== 
 * signature: undefined4 __stdcall FUN_56661717(void)
 * body: 56661717-5666171c
 */

undefined4 FUN_56661717(void)

{
  return 1;
}



/* ==== FUN_5666171d @ 5666171d ==== 
 * signature: undefined4 __stdcall FUN_5666171d(void)
 * body: 5666171d-56661747
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666171d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666172c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56661750 @ 56661750 ==== 
 * signature: undefined4 __stdcall FUN_56661750(void)
 * body: 56661750-56661757
 */

undefined4 FUN_56661750(void)

{
  return 0x88760005;
}



/* ==== Direct3DCreate @ 56661760 ==== 
 * signature: undefined4 __stdcall Direct3DCreate(LPCRITICAL_SECTION param_1, undefined4 * param_2, int param_3)
 * body: 56661760-56661855
 */

undefined4 Direct3DCreate(LPCRITICAL_SECTION param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
                    /* 0x1760  1  Direct3DCreate */
  DAT_56687464 = param_1;
  EnterCriticalSection(param_1);
  *param_2 = 0;
  iVar1 = FUN_5666d310((int *)&local_4,0x4c);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0x8007000e;
  }
  puVar2 = local_4;
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *local_4 = &PTR_FUN_56681068;
  local_4[1] = 1;
  local_4[3] = 0;
  local_4[5] = 0;
  local_4[7] = 0;
  local_4[0xe] = &PTR_FUN_56681030;
  local_4[0xf] = local_4;
  local_4[0x10] = &PTR_FUN_56681040;
  local_4[0x11] = local_4;
  if (param_3 == 0) {
    local_4[0xd] = local_4 + 0xe;
  }
  else {
    local_4[0xd] = param_3;
  }
  local_4[10] = 1;
  local_4[0xc] = param_3;
  *param_2 = local_4 + 0xe;
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_56661860 @ 56661860 ==== 
 * signature: LSTATUS __cdecl FUN_56661860(int param_1, undefined * param_2, undefined4 param_3, undefined4 param_4)
 * body: 56661860-56661ae7
 */

LSTATUS __cdecl FUN_56661860(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LSTATUS LVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_2bc;
  int local_2b4;
  int local_2ac;
  undefined4 *local_2a8;
  undefined4 *local_2a4;
  int local_2a0;
  undefined4 auStack_29c [41];
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 auStack_1d0 [41];
  undefined4 uStack_12c;
  int iStack_128;
  CHAR local_104 [260];
  
  EnterCriticalSection(DAT_56687464);
  piVar2 = (int *)(param_1 + 0x2c);
  LVar3 = FUN_56662280(piVar2,(uint)(*(int *)(param_1 + 0x48) == 2));
  if (LVar3 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return LVar3;
  }
  local_2b4 = 0;
  local_2ac = 1;
  if (0 < *(int *)(*piVar2 + 0x100)) {
    local_2bc = 0;
    do {
      if (local_2ac != 1) break;
      iVar6 = 0;
      iVar1 = *(int *)(*piVar2 + 0x108) + local_2bc;
      iVar5 = 0x10;
      local_2a0 = iVar1 + 0x200;
      bVar11 = true;
      pcVar7 = (char *)(iVar1 + 0x400);
      pcVar9 = &DAT_566808f0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar7 == *pcVar9;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
        if ((*(int **)(iVar6 + 0x47c) != (int *)0x0) && (*(int *)(*piVar2 + 0x104) == 0)) {
          iVar5 = FUN_56662b20(*(int **)(iVar6 + 0x47c));
          if (iVar5 != 0) goto LAB_5666197c;
        }
      }
      else {
LAB_5666197c:
        wsprintfA(local_104,s_d3d_s_c_dll_566810a0,*(int *)(*piVar2 + 0x108) + local_2bc + 0x100,
                  0x66);
        hModule = LoadLibraryA(local_104);
        if (hModule != (HMODULE)0x0) {
          pFVar4 = GetProcAddress(hModule,s_RLDDIGetCaps_56681090);
          if (pFVar4 != (FARPROC)0x0) {
            iVar5 = (*pFVar4)(&local_2a4,&local_2a8);
            if (iVar5 == 0) {
              puVar8 = local_2a8;
              puVar10 = auStack_1d0;
              for (iVar5 = 0x33; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
              if (iVar6 == 0) {
                puVar8 = local_2a4;
                puVar10 = auStack_29c;
                for (iVar6 = 0x33; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar10 = puVar10 + 1;
                }
              }
              else {
                FUN_56666020(auStack_29c,(undefined4 *)(*(int *)(iVar6 + 0x478) + 4),
                             *(int *)(iVar6 + 0x600));
                if (iStack_1f4 == 0) {
                  iStack_1f4 = 0x400;
                }
                iStack_128 = iStack_1f4;
                uStack_12c = uStack_1f8;
              }
              auStack_29c[0] = param_4;
              local_2ac = (*(code *)param_2)((char *)(iVar1 + 0x400),local_2a0,iVar1,auStack_29c,
                                             auStack_1d0,param_3);
            }
          }
          FreeLibrary(hModule);
        }
      }
      local_2bc = local_2bc + 0x410;
      local_2b4 = local_2b4 + 1;
    } while (local_2b4 < *(int *)(*piVar2 + 0x100));
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_56661af0 @ 56661af0 ==== 
 * signature: LSTATUS __stdcall FUN_56661af0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56661af0-56661b73
 */

LSTATUS FUN_56661af0(int param_1,FARPROC param_2,undefined4 param_3)

{
  int iVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680090;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_1 == 0) {
    LVar2 = -0x7789ff7e;
  }
  else {
    BVar3 = IsBadCodePtr(param_2);
    if (BVar3 == 0) {
      iVar1 = *(int *)(param_1 + 4);
      local_8 = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x48) = 1;
      LVar2 = FUN_56661860(iVar1,param_2,param_3,0xac);
    }
    else {
      LVar2 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return LVar2;
}



/* ==== FUN_56661b74 @ 56661b74 ==== 
 * signature: undefined4 __stdcall FUN_56661b74(void)
 * body: 56661b74-56661b79
 */

undefined4 FUN_56661b74(void)

{
  return 1;
}



/* ==== FUN_56661b7a @ 56661b7a ==== 
 * signature: undefined4 __stdcall FUN_56661b7a(void)
 * body: 56661b7a-56661b9b
 */

undefined4 FUN_56661b7a(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56661ba0 @ 56661ba0 ==== 
 * signature: LSTATUS __stdcall FUN_56661ba0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56661ba0-56661c20
 */

LSTATUS FUN_56661ba0(int param_1,FARPROC param_2,undefined4 param_3)

{
  LSTATUS LVar1;
  BOOL BVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566800a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_1 == 0) {
    LVar1 = -0x7789ff7e;
  }
  else {
    BVar2 = IsBadCodePtr(param_2);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x48) = 2;
      LVar1 = FUN_56661860(param_1,param_2,param_3,0xcc);
    }
    else {
      LVar1 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return LVar1;
}



/* ==== FUN_56661c21 @ 56661c21 ==== 
 * signature: undefined4 __stdcall FUN_56661c21(void)
 * body: 56661c21-56661c26
 */

undefined4 FUN_56661c21(void)

{
  return 1;
}



/* ==== FUN_56661c27 @ 56661c27 ==== 
 * signature: undefined4 __stdcall FUN_56661c27(void)
 * body: 56661c27-56661c48
 */

undefined4 FUN_56661c27(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56661c50 @ 56661c50 ==== 
 * signature: undefined4 __stdcall FUN_56661c50(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, int param_6)
 * body: 56661c50-56661dc4
 */

undefined4
FUN_56661c50(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar3 = -(uint)(param_4[2] == 0);
  bVar7 = (*(uint *)(param_6 + 4) & 2) == 0;
  if (!bVar7) {
    iVar2 = 0x10;
    pcVar4 = (char *)(param_6 + 0x10);
    pcVar5 = param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      return 1;
    }
  }
  uVar1 = *(uint *)(param_6 + 4);
  if (((uVar1 & 4) != 0) && (*(int *)(param_6 + 8) != iVar3 + 1)) {
    return 1;
  }
  if (((uVar1 & 1) != 0) &&
     (((param_4[2] & *(uint *)(param_6 + 0xc)) == 0 &&
      ((param_5[2] & *(uint *)(param_6 + 0xc)) == 0)))) {
    return 1;
  }
  if ((uVar1 & 8) != 0) {
    iVar2 = FUN_56661dd0(uVar1,param_6 + 0x24,(int)(param_4 + 0x19));
    if (iVar2 == 0) {
      iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_5 + 0x19));
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  if ((*(uint *)(param_6 + 4) & 0x10) != 0) {
    iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_4 + 0xb));
    if (iVar2 == 0) {
      iVar2 = FUN_56661dd0(*(uint *)(param_6 + 4),param_6 + 0x24,(int)(param_5 + 0xb));
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  if (*(int *)(param_6 + 0x5c) == 0) {
    if (iVar3 == -1) {
      *(undefined4 *)(param_6 + 0x60) = 1;
      goto LAB_56661d7d;
    }
  }
  else if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(param_6 + 0x5c) = 1;
LAB_56661d7d:
  *(undefined4 *)(param_6 + 0x68) = *(undefined4 *)param_1;
  *(undefined4 *)(param_6 + 0x6c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_6 + 0x70) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_6 + 0x74) = *(undefined4 *)(param_1 + 0xc);
  puVar6 = (undefined4 *)(param_6 + 0x78);
  for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar6 = (undefined4 *)(param_6 + 0x144);
  for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *param_5;
    param_5 = param_5 + 1;
    puVar6 = puVar6 + 1;
  }
  return 1;
}



/* ==== FUN_56661dd0 @ 56661dd0 ==== 
 * signature: undefined4 __cdecl FUN_56661dd0(uint param_1, int param_2, int param_3)
 * body: 56661dd0-56661edb
 */

undefined4 __cdecl FUN_56661dd0(uint param_1,int param_2,int param_3)

{
  if (((param_1 & 0x20) != 0) &&
     ((*(uint *)(param_3 + 4) & *(uint *)(param_2 + 4)) != *(uint *)(param_2 + 4))) {
    return 0;
  }
  if (((param_1 & 0x40) != 0) &&
     ((*(uint *)(param_3 + 8) & *(uint *)(param_2 + 8)) != *(uint *)(param_2 + 8))) {
    return 0;
  }
  if (((param_1 & 0x80) != 0) &&
     ((*(uint *)(param_3 + 0xc) & *(uint *)(param_2 + 0xc)) != *(uint *)(param_2 + 0xc))) {
    return 0;
  }
  if (((param_1 & 0x100) != 0) &&
     ((*(uint *)(param_3 + 0x18) & *(uint *)(param_2 + 0x18)) != *(uint *)(param_2 + 0x18))) {
    return 0;
  }
  if (((param_1 & 0x200) != 0) &&
     ((*(uint *)(param_3 + 0x10) & *(uint *)(param_2 + 0x10)) != *(uint *)(param_2 + 0x10))) {
    return 0;
  }
  if (((param_1 & 0x400) != 0) &&
     ((*(uint *)(param_3 + 0x14) & *(uint *)(param_2 + 0x14)) != *(uint *)(param_2 + 0x14))) {
    return 0;
  }
  if (((param_1 & 0x800) != 0) &&
     ((*(uint *)(param_3 + 0x1c) & *(uint *)(param_2 + 0x1c)) != *(uint *)(param_2 + 0x1c))) {
    return 0;
  }
  if (((param_1 & 0x1000) != 0) &&
     ((*(uint *)(param_3 + 0x20) & *(uint *)(param_2 + 0x20)) != *(uint *)(param_2 + 0x20))) {
    return 0;
  }
  if (((param_1 & 0x2000) != 0) &&
     ((*(uint *)(param_3 + 0x24) & *(uint *)(param_2 + 0x24)) != *(uint *)(param_2 + 0x24))) {
    return 0;
  }
  if (((param_1 & 0x4000) != 0) &&
     ((*(uint *)(param_3 + 0x28) & *(uint *)(param_2 + 0x28)) != *(uint *)(param_2 + 0x28))) {
    return 0;
  }
  if (((param_1 & 0x8000) != 0) &&
     ((*(uint *)(param_3 + 0x2c) & *(uint *)(param_2 + 0x2c)) != *(uint *)(param_2 + 0x2c))) {
    return 0;
  }
  return 1;
}



/* ==== FUN_56661ee0 @ 56661ee0 ==== 
 * signature: undefined4 __stdcall FUN_56661ee0(int param_1, int * param_2, int * param_3)
 * body: 56661ee0-56661f3b
 */

undefined4 FUN_56661ee0(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566800b0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56661f70(*(int **)(param_1 + 4),param_2,param_3);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56661f3c @ 56661f3c ==== 
 * signature: undefined4 __stdcall FUN_56661f3c(void)
 * body: 56661f3c-56661f41
 */

undefined4 FUN_56661f3c(void)

{
  return 1;
}



/* ==== FUN_56661f42 @ 56661f42 ==== 
 * signature: undefined4 __stdcall FUN_56661f42(void)
 * body: 56661f42-56661f63
 */

undefined4 FUN_56661f42(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56661f70 @ 56661f70 ==== 
 * signature: undefined4 __stdcall FUN_56661f70(int * param_1, int * param_2, int * param_3)
 * body: 56661f70-5666210e
 */

undefined4 FUN_56661f70(int *param_1,int *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_23c [23];
  int local_1e0;
  int local_1dc;
  int local_1d8 [5];
  undefined4 local_1c4 [51];
  undefined4 local_f8 [55];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566800c0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffdb8;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x5c)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else if ((param_3 == (int *)0x0) || ((*param_3 != 0x1ac && (*param_3 != 0x16c)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar4 = local_23c;
    for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_1d8[0] = 0x1ac;
    piVar4 = local_23c;
    for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_2;
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
    }
    (**(code **)(*param_1 + 0xc))(param_1,FUN_56661c50,local_23c);
    LeaveCriticalSection(DAT_56687464);
    if ((local_1e0 == 0) && (local_1dc == 0)) {
      uVar1 = 0x887600ff;
    }
    else {
      iVar2 = *param_3;
      if (iVar2 == 0x1ac) {
        piVar4 = local_1d8;
        for (iVar2 = 0x6b; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_3 = *piVar4;
          piVar4 = piVar4 + 1;
          param_3 = param_3 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(char *)param_3 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          param_3 = (int *)((int)param_3 + 1);
        }
        uVar1 = 0;
      }
      else {
        piVar4 = local_1d8;
        piVar5 = param_3;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_56666090(param_3 + 5,local_1c4);
        FUN_56666090(param_3 + 0x30,local_f8);
        uVar1 = 0;
        *param_3 = iVar2;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666210f @ 5666210f ==== 
 * signature: undefined4 __stdcall FUN_5666210f(void)
 * body: 5666210f-56662114
 */

undefined4 FUN_5666210f(void)

{
  return 1;
}



/* ==== FUN_56662115 @ 56662115 ==== 
 * signature: undefined4 __stdcall FUN_56662115(void)
 * body: 56662115-56662142
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56662115(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56662124;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56662150 @ 56662150 ==== 
 * signature: undefined8 __fastcall FUN_56662150(undefined4 param_1, undefined4 param_2)
 * body: 56662150-56662179
 */

/* WARNING: Removing unreachable block (ram,0x56662161) */

undefined8 __fastcall FUN_56662150(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}



/* ==== FUN_56662180 @ 56662180 ==== 
 * signature: int __stdcall FUN_56662180(void)
 * body: 56662180-56662242
 */

int FUN_56662180(void)

{
  LSTATUS LVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar4;
  DWORD local_30;
  DWORD local_2c;
  int local_28 [2];
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566800d0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_566810bc,&local_20);
  uVar3 = extraout_EDX;
  if (LVar1 == 0) {
    local_30 = 4;
    LVar1 = RegQueryValueExA(local_20,s_DisableMMX_566810b0,(LPDWORD)0x0,&local_2c,(LPBYTE)local_28,
                             &local_30);
    if (((LVar1 == 0) && (local_2c == 4)) && (local_28[0] != 0)) {
      RegCloseKey(local_20);
      iVar2 = 0;
      goto LAB_56662269;
    }
    RegCloseKey(local_20);
    uVar3 = extraout_EDX_00;
  }
  iVar2 = DAT_566810ac;
  if (DAT_566810ac < 0) {
    DAT_566810ac = 0;
    local_8 = 0;
    uVar4 = FUN_56662150(iVar2,uVar3);
    iVar2 = DAT_566810ac;
    if ((int)uVar4 != 0) {
      DAT_566810ac = 1;
      iVar2 = DAT_566810ac;
    }
  }
LAB_56662269:
  DAT_566810ac = iVar2;
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_56662243 @ 56662243 ==== 
 * signature: bool __stdcall FUN_56662243(void)
 * body: 56662243-56662259
 */

bool FUN_56662243(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)**(undefined4 **)(unaff_EBP + -0x14);
  return *(int *)(unaff_EBP + -0x20) == -0x3fffffe3;
}



/* ==== FUN_5666225a @ 5666225a ==== 
 * signature: undefined4 __stdcall FUN_5666225a(void)
 * body: 5666225a-56662279
 */

undefined4 FUN_5666225a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = DAT_566810ac;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_56662280 @ 56662280 ==== 
 * signature: LSTATUS __cdecl FUN_56662280(int * param_1, int param_2)
 * body: 56662280-566627ab
 */

LSTATUS __cdecl FUN_56662280(int *param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined4 *local_2c;
  DWORD local_28;
  HKEY local_24;
  int local_20;
  DWORD local_1c;
  DWORD local_18;
  HKEY local_14;
  int local_10;
  int local_c;
  _FILETIME local_8;
  
  if (*param_1 != 0) {
    FUN_5666d3a0(*param_1);
  }
  *param_1 = 0;
  iVar1 = FUN_5666d310(param_1,0x10c);
  if (iVar1 != 0) {
    return -0x7ff8fff2;
  }
  puVar6 = (undefined4 *)*param_1;
  for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_5666d310((int *)&local_2c,0x1450);
  if (iVar1 != 0) {
    FUN_5666d3a0(*param_1);
    return -0x7ff8fff2;
  }
  puVar6 = local_2c;
  for (iVar1 = 0x514; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 **)(*param_1 + 0x108) = local_2c;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,0x20019,
                        &local_24);
  if (LVar2 != 0) {
    FUN_5666d3a0(*param_1);
    FUN_5666d3a0((int)local_2c);
    return LVar2;
  }
  local_28 = 0x100;
  RegQueryValueExA(local_24,s_Default_5668114c,(LPDWORD)0x0,&local_1c,(LPBYTE)*param_1,&local_28);
  RegCloseKey(local_24);
  *(undefined4 *)(*param_1 + 0x104) = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,0x20019,
                        &local_24);
  if (LVar2 == 0) {
    local_28 = 4;
    LVar2 = RegQueryValueExA(local_24,s_SoftwareOnly_5668113c,(LPDWORD)0x0,&local_1c,
                             (LPBYTE)&DAT_56686578,&local_28);
    RegCloseKey(local_24);
    if ((((LVar2 == 0) && (local_1c == 3)) && (local_28 == 1)) && (DAT_56686578 == '\x01')) {
      *(undefined4 *)(*param_1 + 0x104) = 1;
    }
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,8,&local_24);
  if (LVar2 != 0) {
    FUN_5666d3a0(*param_1);
    FUN_5666d3a0((int)local_2c);
    return LVar2;
  }
  local_20 = 0;
  local_18 = 0;
  local_c = 0x1450;
  local_10 = 5;
  iVar1 = 0;
  do {
    local_28 = 0x100;
    LVar2 = RegEnumKeyExA(local_24,local_18,(LPSTR)((int)local_2c + iVar1),&local_28,(LPDWORD)0x0,
                          (LPSTR)0x0,(LPDWORD)0x0,&local_8);
    if (LVar2 != 0) {
      if (LVar2 == 0x103) {
        RegCloseKey(local_24);
        *(int *)(*param_1 + 0x100) = local_20;
        if ((param_2 != 0) && (iVar1 = FUN_56662180(), iVar1 != 0)) {
          pcVar4 = (char *)(local_2c + local_20 * 0x104);
          *(undefined4 *)pcVar4 = s_MMX_Emulation_5668112c._0_4_;
          *(undefined4 *)(pcVar4 + 4) = s_MMX_Emulation_5668112c._4_4_;
          *(undefined4 *)(pcVar4 + 8) = s_MMX_Emulation_5668112c._8_4_;
          *(undefined2 *)(pcVar4 + 0xc) = s_MMX_Emulation_5668112c._12_2_;
          local_2c[local_20 * 0x104 + 0x40] = DAT_56681124;
          *(undefined1 *)(local_2c + local_20 * 0x104 + 0x41) = DAT_56681128;
          pcVar4 = s_Microsoft_Direct3D_MMX_Software_E_566810f8;
          puVar6 = local_2c + local_20 * 0x104 + 0x80;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            puVar6 = puVar6 + 1;
          }
          *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
          local_2c[local_20 * 0x104 + 0x100] = 0x881949a1;
          local_2c[local_20 * 0x104 + 0x101] = 0x11d0d6f3;
          local_2c[local_20 * 0x104 + 0x102] = 0xa000ab89;
          local_2c[local_20 * 0x104 + 0x103] = 0x294105c9;
          *(int *)(*param_1 + 0x100) = *(int *)(*param_1 + 0x100) + 1;
        }
        return 0;
      }
      goto LAB_5666268c;
    }
    iVar3 = 0xe;
    bVar7 = true;
    pcVar4 = (char *)((int)local_2c + iVar1);
    pcVar5 = s_MMX_Emulation_5668112c;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      local_18 = local_18 + 1;
    }
    else {
      lstrcpyA(&DAT_56686778,s_Software_Microsoft_Direct3D_Driv_56681154);
      lstrcatA(&DAT_56686778,&DAT_566810f4);
      lstrcatA(&DAT_56686778,(LPCSTR)((int)local_2c + iVar1));
      LVar2 = RegOpenKeyExA((HKEY)0x80000002,&DAT_56686778,0,0x20019,&local_14);
      if (LVar2 != 0) goto LAB_5666268c;
      local_28 = 0x100;
      LVar2 = RegQueryValueExA(local_14,&DAT_566810ec,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x100),&local_28);
      if (LVar2 != 0) break;
      local_28 = 0x200;
      LVar2 = RegQueryValueExA(local_14,s_Description_566810e0,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x200),&local_28);
      if (LVar2 != 0) {
        *(undefined1 *)((int)local_2c + iVar1 + 0x200) = 0;
      }
      local_28 = 0x10;
      LVar2 = RegQueryValueExA(local_14,&DAT_566810d8,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x400),&local_28);
      uVar8 = LVar2 == 0;
      if (!(bool)uVar8) break;
      RegCloseKey(local_14);
      iVar3 = 0x10;
      pcVar4 = (char *)((int)local_2c + iVar1 + 0x400);
      pcVar5 = &DAT_566808e0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar8 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar8);
      if ((bool)uVar8) {
        *(undefined1 *)((int)local_2c + iVar1 + 0x103) = 0;
      }
      iVar1 = iVar1 + 0x410;
      local_20 = local_20 + 1;
      local_18 = local_18 + 1;
      if (local_10 < local_20) {
        local_10 = local_10 + 5;
        local_c = local_c + 0x1450;
        iVar3 = FUN_5666d350((int *)&local_2c,local_c);
        if (iVar3 != 0) {
          LVar2 = -0x7ff8fff2;
          goto LAB_5666268c;
        }
        *(undefined4 **)(*param_1 + 0x108) = local_2c;
      }
    }
  } while (LVar2 == 0);
  RegCloseKey(local_14);
LAB_5666268c:
  RegCloseKey(local_24);
  FUN_5666d3a0(*param_1);
  FUN_5666d3a0((int)local_2c);
  return LVar2;
}



/* ==== FUN_566627b0 @ 566627b0 ==== 
 * signature: LSTATUS __cdecl FUN_566627b0(char * param_1, undefined4 * param_2, int param_3)
 * body: 566627b0-5666292b
 */

LSTATUS __cdecl FUN_566627b0(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  LSTATUS LVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  char *pcVar13;
  bool bVar14;
  byte *local_4;
  
  bVar3 = false;
  local_4 = (byte *)0x0;
  *param_2 = 0;
  LVar4 = FUN_56662280((int *)&local_4,param_3);
  if (LVar4 == 0) {
    iVar9 = 0;
    if (param_1 == (char *)0x0) {
      iVar9 = 0;
      iVar5 = 0;
      if (0 < *(int *)(local_4 + 0x100)) {
        do {
          pbVar12 = (byte *)(*(int *)(local_4 + 0x108) + iVar9);
          pbVar10 = local_4;
          do {
            bVar2 = *pbVar10;
            bVar14 = bVar2 < *pbVar12;
            if (bVar2 != *pbVar12) {
LAB_56662891:
              iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_56662896;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar14 = bVar2 < pbVar12[1];
            if (bVar2 != pbVar12[1]) goto LAB_56662891;
            pbVar10 = pbVar10 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_56662896:
          if (iVar6 == 0) {
            pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x100 + iVar5 * 0x410);
            goto LAB_566628c9;
          }
          iVar9 = iVar9 + 0x410;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(local_4 + 0x100));
      }
    }
    else {
      bVar14 = *(int *)(local_4 + 0x100) == 0;
      if (0 < *(int *)(local_4 + 0x100)) {
        iVar5 = 0;
LAB_566627fd:
        iVar6 = 0x10;
        pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x400 + iVar5);
        pcVar13 = param_1;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar14 = *pcVar11 == *pcVar13;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        } while (bVar14);
        if (!bVar14) goto code_r0x5666281b;
        pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x100 + iVar9 * 0x410);
LAB_566628c9:
        uVar7 = 0xffffffff;
        do {
          pcVar13 = pcVar11;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar13 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar13;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar11 = pcVar13 + -uVar7;
        pcVar13 = (char *)&DAT_56686378;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        bVar3 = true;
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
      }
    }
LAB_566628f0:
    FUN_5666d3a0(*(int *)(local_4 + 0x108));
    FUN_5666d3a0((int)local_4);
    if (!bVar3) {
      return -0x7fffbffe;
    }
    LVar4 = 0;
    *param_2 = &DAT_56686378;
  }
  return LVar4;
code_r0x5666281b:
  iVar5 = iVar5 + 0x410;
  iVar9 = iVar9 + 1;
  bVar14 = *(int *)(local_4 + 0x100) == iVar9;
  if (*(int *)(local_4 + 0x100) <= iVar9) goto LAB_566628f0;
  goto LAB_566627fd;
}



/* ==== FUN_56662930 @ 56662930 ==== 
 * signature: undefined __stdcall FUN_56662930(void)
 * body: 56662930-56662958
 */

void FUN_56662930(void)

{
  if (DAT_5668519c != 0) {
    __adj_fdivr_m64(0,0x3ff00000);
  }
  return;
}



/* ==== FUN_56662960 @ 56662960 ==== 
 * signature: undefined4 __stdcall FUN_56662960(undefined4 param_1)
 * body: 56662960-56662966
 */

undefined4 FUN_56662960(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_56662970 @ 56662970 ==== 
 * signature: float10 __cdecl FUN_56662970(float param_1)
 * body: 56662970-56662982
 */

float10 __cdecl FUN_56662970(float param_1)

{
  if (0x80000000 < (uint)param_1) {
    return -(float10)param_1;
  }
  return (float10)param_1;
}



/* ==== FUN_56662990 @ 56662990 ==== 
 * signature: undefined __cdecl FUN_56662990(float * param_1)
 * body: 56662990-56662ab3
 */

void __cdecl FUN_56662990(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float local_8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = FUN_56662970(fVar1);
  local_8 = (float)fVar4;
  fVar4 = FUN_56662970(fVar2);
  if ((float10)local_8 < fVar4) {
    fVar4 = FUN_56662970(fVar2);
    local_8 = (float)fVar4;
  }
  fVar4 = FUN_56662970(fVar3);
  if ((float10)local_8 < fVar4) {
    fVar4 = FUN_56662970(fVar3);
    local_8 = (float)fVar4;
  }
  fVar4 = FUN_56662970(local_8);
  if ((float10)0.0001 <= fVar4) {
    if (DAT_5668519c == 0) {
      fVar4 = (float10)1.0 / (float10)local_8;
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar4 = extraout_ST0;
    }
    fVar5 = (float10)FUN_56662930();
    *param_1 = (float)((float10)(float)((float10)fVar1 * fVar4) * fVar5);
    param_1[1] = (float)((float10)(float)((float10)fVar2 * fVar4) * fVar5);
    param_1[2] = (float)(fVar5 * (float10)(float)(fVar4 * (float10)fVar3));
  }
  return;
}



/* ==== FUN_56662ac0 @ 56662ac0 ==== 
 * signature: undefined __cdecl FUN_56662ac0(int param_1)
 * body: 56662ac0-56662b15
 */

void __cdecl FUN_56662ac0(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 0x54c);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,0,&local_4);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,1,param_1 + 0x78);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,2,&local_4);
  return;
}



/* ==== FUN_56662b20 @ 56662b20 ==== 
 * signature: undefined4 __cdecl FUN_56662b20(int * param_1)
 * body: 56662b20-56662b8d
 */

undefined4 __cdecl FUN_56662b20(int *param_1)

{
  if (*param_1 != 0x8c) {
    return 0;
  }
  if ((((((param_1[9] == 0) && (param_1[0x19] == 0)) && (param_1[0x1a] == 0)) &&
       ((param_1[0x1b] == 0 && (param_1[0x1c] == 0)))) &&
      ((param_1[0x1d] == 0 && ((param_1[0x1e] == 0 && (param_1[0x1f] == 0)))))) &&
     ((param_1[0x20] == 0 && ((param_1[0x21] == 0 && (param_1[0x22] == 0)))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_56662b90 @ 56662b90 ==== 
 * signature: undefined4 __cdecl FUN_56662b90(undefined4 param_1)
 * body: 56662b90-56662bd5
 */

undefined4 __cdecl FUN_56662b90(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0x4000;
  case 2:
    return 0x2000;
  default:
    return 0;
  case 4:
    return 0x1000;
  case 8:
    return 0x800;
  case 0x10:
    return 0x400;
  case 0x18:
    return 0x200;
  case 0x20:
    return 0x100;
  }
}



/* ==== FUN_56662c20 @ 56662c20 ==== 
 * signature: uint __cdecl FUN_56662c20(undefined4 param_1, int * param_2)
 * body: 56662c20-56662ea6
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __cdecl FUN_56662c20(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint unaff_EBX;
  uint unaff_EDI;
  int *piVar3;
  uint *puVar4;
  int **ppiVar5;
  int *piVar6;
  int **ppiVar7;
  int *apiStack_1d4 [2];
  int aiStack_1c0 [6];
  uint auStack_1a8 [33];
  uint uStack_124;
  uint uStack_10c;
  int iStack_f4;
  uint auStack_dc [33];
  uint uStack_58;
  uint uStack_40;
  int iStack_c;
  
  apiStack_1d4[1] = aiStack_1c0 + 1;
  apiStack_1d4[0] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x38))();
  if (-1 < (int)uVar1) {
    piVar3 = aiStack_1c0;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    aiStack_1c0[0] = 0x20;
    uVar1 = (**(code **)(*param_2 + 0x54))();
    if (-1 < (int)uVar1) {
      puVar4 = auStack_1a8;
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      auStack_1a8[0] = 0xcc;
      puVar4 = auStack_dc;
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      auStack_dc[0] = 0xcc;
      uVar1 = FUN_56664cf0(iStack_c,auStack_1a8,auStack_dc);
      if (-1 < (int)uVar1) {
        if ((auStack_1a8[1] != 0) && ((unaff_EDI & 0x4000) == 0)) {
          return 0x887602eb;
        }
        if ((unaff_EBX & 0x40) != 0) {
          uVar1 = FUN_56662b90(aiStack_1c0[1]);
          if (uVar1 == 0) {
            return 0x88760091;
          }
          if (((uStack_40 & uVar1) == 0) && ((uStack_10c & uVar1) == 0)) {
            return 0x88760091;
          }
        }
        ppiVar7 = apiStack_1d4 + 1;
        piVar3 = (int *)&stack0xfffffe34;
        piVar6 = param_2;
        uVar1 = (**(code **)(*param_2 + 0x30))();
        if ((int)uVar1 < 0) {
          return (uVar1 == 0x887600ff) - 1 & uVar1;
        }
        ppiVar5 = apiStack_1d4;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *ppiVar5 = (int *)0x0;
          ppiVar5 = ppiVar5 + 1;
        }
        apiStack_1d4[0] = (int *)0x20;
        uVar1 = (**(code **)(*param_2 + 0x54))(param_2);
        if ((int)uVar1 < 0) {
          (**(code **)(*piVar3 + 8))(piVar3);
          return uVar1;
        }
        uVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,&stack0xfffffe20);
        if ((int)uVar1 < 0) {
          (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
          return uVar1;
        }
        if (aiStack_1c0[0] == 0) {
          if ((iStack_f4 != 0) && (((uint)piVar6 & 0x800) == 0)) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x887602e9;
          }
        }
        else if (((uint)piVar6 & 0x4000) == 0) {
          (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
          return 0x887602ea;
        }
        if (((uint)ppiVar7 & 0x400) != 0) {
          uVar1 = FUN_56662b90(aiStack_1c0);
          if (uVar1 == 0) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x88760091;
          }
          if (((uStack_58 & uVar1) == 0) && ((uStack_124 & uVar1) == 0)) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x88760091;
          }
        }
        (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_56662eb0 @ 56662eb0 ==== 
 * signature: int __stdcall FUN_56662eb0(int param_1, int param_2)
 * body: 56662eb0-56662fb6
 */

int FUN_56662eb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x20;
  piVar1 = (int *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0x3fb33333;
  *(undefined4 *)(param_1 + 0x17c) = 1;
  *(undefined4 *)(param_1 + 0x180) = 1;
  *(undefined4 *)(param_1 + 0x184) = 0x3fc00000;
  FUN_5666d310(piVar1,0x294);
  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar3 = (undefined4 *)*piVar1;
  for (iVar2 = 0xa5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x30) + 4) + 4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x47c);
  *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(iVar2 + 0x5c4);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(iVar2 + 0x600);
  iVar2 = *(int *)(iVar2 + 0x478);
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0xa0) = *(uint *)(iVar2 + 0xa0) & 0xfffff7ff;
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    iVar2 = FUN_56662b20(*(int **)(param_1 + 0x38));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  iVar2 = FUN_56662fc0(param_1);
  if (iVar2 != 0) {
    FUN_5666d3a0(*piVar1);
    return iVar2;
  }
  return 0;
}



/* ==== FUN_56662fc0 @ 56662fc0 ==== 
 * signature: undefined4 __cdecl FUN_56662fc0(int param_1)
 * body: 56662fc0-566630c4
 */

undefined4 __cdecl FUN_56662fc0(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  wsprintfA((LPSTR)(param_1 + 0x18c),s_d3d_s_c_dll_566810a0,param_1 + 0x28c,0x66);
  hModule = LoadLibraryA((LPSTR)(param_1 + 0x18c));
  *(HMODULE *)(param_1 + 0x188) = hModule;
  if (hModule == (HMODULE)0x0) {
    return 0x887602c2;
  }
  pFVar1 = GetProcAddress(hModule,s_RLDDIInit_56681438);
  *(FARPROC *)(param_1 + 0x3a4) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIPushDriver_56681428);
  *(FARPROC *)(param_1 + 0x3a8) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIPopDriver_56681418);
  *(FARPROC *)(param_1 + 0x3ac) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIDDrawCreateDriver_56681400);
  *(FARPROC *)(param_1 + 0x3b0) = pFVar1;
  if ((((*(code **)(param_1 + 0x3a4) != (code *)0x0) && (*(int *)(param_1 + 0x3a8) != 0)) &&
      (*(int *)(param_1 + 0x3ac) != 0)) && (*(int *)(param_1 + 0x3b0) != 0)) {
    (**(code **)(param_1 + 0x3a4))
              (FUN_5666d310,FUN_5666d350,FUN_5666d3a0,FUN_56662960,&DAT_56687460,3,0x5a);
    return 0;
  }
  FreeLibrary(*(HMODULE *)(param_1 + 0x188));
  *(undefined4 *)(param_1 + 0x188) = 0;
  return 0x887602c2;
}



/* ==== FUN_566630d0 @ 566630d0 ==== 
 * signature: int __stdcall FUN_566630d0(int param_1, int * param_2)
 * body: 566630d0-56663213
 */

int FUN_566630d0(int param_1,int *param_2)

{
  FARPROC pFVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if ((*param_2 < 0x801) && (param_2[1] < 0x801)) {
    *(int *)(param_1 + 0x4c) = *param_2;
    *(int *)(param_1 + 0x50) = param_2[1];
    *(int *)(param_1 + 0x17c) = param_2[6];
    *(int *)(param_1 + 0x180) = param_2[7];
    pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIGetCaps_56681090);
    *(FARPROC *)(param_1 + 0x3a0) = pFVar1;
    if (pFVar1 == (FARPROC)0x0) {
      return -0x7789fd3e;
    }
    iVar2 = (*pFVar1)(&local_4,&local_8);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)(param_1 + 0x480);
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *local_8;
        local_8 = local_8 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = 0x10;
      bVar6 = true;
      pcVar3 = (char *)(param_1 + 0x390);
      pcVar4 = &DAT_566808f0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar6);
      if (bVar6) {
        if (*(int *)(param_1 + 0x3c) == 0) {
          return -0x7789fd3e;
        }
        FUN_56666020((undefined4 *)(param_1 + 0x3b4),(undefined4 *)(*(int *)(param_1 + 0x3c) + 4),
                     *(int *)(param_1 + 0xa20));
        if (*(int *)(param_1 + 0x45c) == 0) {
          *(undefined4 *)(param_1 + 0x45c) = 0x400;
        }
        *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x45c);
        *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x458);
      }
      else {
        puVar5 = (undefined4 *)(param_1 + 0x3b4);
        for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *local_4;
          local_4 = local_4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      FUN_56662ac0(param_1);
      return 0;
    }
  }
  else {
    iVar2 = -0x7789ff7e;
  }
  return iVar2;
}



/* ==== FUN_56663220 @ 56663220 ==== 
 * signature: undefined4 __stdcall FUN_56663220(int param_1)
 * body: 56663220-56663234
 */

undefined4 FUN_56663220(int param_1)

{
  FUN_5666d3a0(*(int *)(param_1 + 0x54c));
  return 0;
}



/* ==== FUN_56663240 @ 56663240 ==== 
 * signature: undefined __stdcall FUN_56663240(int param_1)
 * body: 56663240-5666331f
 */

void FUN_56663240(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  while (iVar1 != 0) {
    (**(code **)(param_1 + 0x3ac))(*(undefined4 *)(param_1 + 0x54c));
    iVar1 = **(int **)(param_1 + 0x54c);
  }
  if (*(HMODULE *)(param_1 + 0x188) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x188));
  }
  if (*(int *)(param_1 + 0xa10) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa10));
  }
  if (*(int *)(param_1 + 0xa14) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa14));
  }
  if (*(int *)(param_1 + 0x9e4) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9e4));
  }
  if (*(int *)(param_1 + 0xa18) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa18));
  }
  if (*(int *)(param_1 + 0x9ba) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9ba));
    FUN_5666d3a0(*(int *)(param_1 + 0x9be));
  }
  if (*(int *)(param_1 + 0x9ec) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9ec));
  }
  if (*(int *)(param_1 + 0x9f0) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9f0));
  }
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  (**(code **)(*(int *)(param_1 + 0x30) + 4))(param_1,0);
  return;
}



/* ==== FUN_56663320 @ 56663320 ==== 
 * signature: undefined4 __stdcall FUN_56663320(void)
 * body: 56663320-56663327
 */

undefined4 FUN_56663320(void)

{
  return 0x88760005;
}



/* ==== Direct3DCreateDevice @ 56663330 ==== 
 * signature: uint __stdcall Direct3DCreateDevice(char * param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 56663330-56663c64
 */

uint Direct3DCreateDevice(char *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  FARPROC pFVar3;
  int iVar4;
  int *unaff_ESI;
  char *pcVar5;
  int *unaff_EDI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  int *piVar10;
  undefined4 **ppuStack_178;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *local_144;
  undefined4 local_140;
  undefined4 local_138 [14];
  uint uStack_100;
  undefined1 auStack_f0 [24];
  uint uStack_d8;
  undefined4 auStack_d4 [45];
  char *pcStack_20;
  char *pcStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_8;
  
                    /* 0x3330  2  Direct3DCreateDevice */
  local_140 = 0;
  EnterCriticalSection(DAT_56687464);
  *param_4 = 0;
  iVar1 = *(int *)(param_2 + 4);
  ppuStack_178 = (undefined4 **)0x5666337a;
  uVar2 = FUN_566627b0(param_1,&local_144,1);
  if (uVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  iVar4 = 0x10;
  bVar9 = true;
  pcVar5 = &DAT_566808e0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *param_1 == *pcVar5;
    param_1 = param_1 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar9);
  if (((bVar9) && (iVar4 = FUN_56662180(), iVar4 != 0)) &&
     ((*(uint *)(*(int *)(*(int *)(iVar1 + 0x30) + 4) + 0x48) & 4) != 0)) {
    *local_144 = DAT_56681124;
    *(undefined1 *)(local_144 + 1) = DAT_56681128;
  }
  puVar6 = local_138;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_138[0] = 0x6c;
  uVar2 = (**(code **)(*param_3 + 0x58))();
  if (uVar2 != 0) {
    ppuStack_178 = (undefined4 **)0x56663413;
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  if ((uStack_d8 & 0x2000) == 0) {
    ppuStack_178 = (undefined4 **)0x56663432;
    LeaveCriticalSection(DAT_56687464);
    return 0x88760064;
  }
  if ((uStack_d8 & 0x20000) != 0) {
    ppuStack_178 = (undefined4 **)0x56663456;
    LeaveCriticalSection(DAT_56687464);
    return 0x88760064;
  }
  puVar6 = auStack_d4;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_d4[0] = 0xcc;
  uStack_154 = 0;
  uStack_150 = 0;
  puVar6 = &uStack_154;
  ppuStack_178 = &local_144;
  local_144 = (undefined4 *)0x20000;
  iVar4 = (**(code **)(*param_3 + 0x30))();
  if ((iVar4 != 0) && (iVar4 != -0x7789ff01)) {
    LeaveCriticalSection(DAT_56687464);
    return 0x80070057;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    uStack_154 = 1;
  }
  piVar10 = param_3;
  iVar4 = (**(code **)(*param_3 + 0x50))(param_3,&stack0xfffffea4);
  if (iVar4 != 0) {
    if (iVar4 != -0x7789fdc4) {
      LeaveCriticalSection(DAT_56687464);
      return 0x80070057;
    }
    if (uStack_100 < 0x10) {
      LeaveCriticalSection(DAT_56687464);
      return 0x8876023c;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  iVar4 = FUN_5666d310((int *)&stack0xfffffe8c,0xa24);
  bVar9 = iVar4 == 0;
  if (!bVar9) {
    LeaveCriticalSection(DAT_56687464);
    return 0x8007000e;
  }
  puVar7 = puVar6;
  for (iVar4 = 0x289; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar4 = 0x10;
  pcVar5 = pcStack_18;
  pcVar8 = &DAT_566808f0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    *puVar6 = &PTR_FUN_56681258;
  }
  else {
    *puVar6 = &PTR_FUN_56681368;
  }
  puVar6[0xc] = &PTR_FUN_566813f0;
  puVar6[0xd] = &PTR_FUN_566813f8;
  puVar6[1] = 1;
  puVar6[0xe4] = *(undefined4 *)pcStack_18;
  puVar6[0xe5] = *(undefined4 *)(pcStack_18 + 4);
  puVar6[0xe6] = *(undefined4 *)(pcStack_18 + 8);
  puVar6[0xe7] = *(undefined4 *)(pcStack_18 + 0xc);
  lstrcpyA((LPSTR)(puVar6 + 0xa3),(LPCSTR)unaff_ESI);
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)puVar6 + 0x9a2));
  puVar6[0x19] = 0;
  puVar6[0x155] = &PTR_FUN_56681178;
  puVar6[0x156] = puVar6;
  puVar6[0x157] = &PTR_FUN_56681200;
  puVar6[0x158] = puVar6;
  if (iStack_8 == 0) {
    puVar6[0x154] = puVar6 + 0x155;
  }
  else {
    puVar6[0x154] = iStack_8;
  }
  uVar2 = (**(code **)puVar6[0xc])(puVar6,iVar1);
  if (uVar2 != 0) {
    FUN_5666d3a0((int)param_3);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  uVar2 = FUN_5666dec0((int)param_3,auStack_f0,&ppuStack_178);
  if (uVar2 != 0) {
    (**(code **)(param_3[0xd] + 4))(param_3,0);
    FUN_5666d3a0((int)piVar10);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  uVar2 = FUN_566640d0(iVar1,(int)param_3);
  if (uVar2 != 0) {
    (**(code **)(param_3[0xd] + 4))(param_3,0);
    FUN_5666d3a0((int)piVar10);
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[8] = (int)(param_3 + 8);
  bVar9 = param_3 + 8 == (int *)0x0;
  param_3[9] = (int)(param_3 + 8);
  param_3[10] = 0;
  iVar4 = 0x10;
  param_3[0x10] = 0;
  param_3[0xb] = 0;
  pcVar5 = pcStack_20;
  pcVar8 = &DAT_566808f0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    *(code **)((int)param_3 + 0x98a) = FUN_56673e40;
    *(code **)((int)param_3 + 0x992) = FUN_566740c0;
    iVar4 = FUN_5666d310(param_3 + 0x285,0x8000);
    if ((iVar4 == 0) && (iVar4 = FUN_5666d310(param_3 + 0x286,0x4000), iVar4 == 0)) {
      param_3[0x287] = 0x400;
      goto LAB_566639ae;
    }
  }
  else {
    *(undefined4 *)((int)param_3 + 0x96a) = *(undefined4 *)(param_3[0x153] + 0x100);
    *(undefined4 *)((int)param_3 + 0x972) = *(undefined4 *)(param_3[0x153] + 0x108);
    *(undefined4 *)((int)param_3 + 0x96e) = *(undefined4 *)(param_3[0x153] + 0x60);
    param_3[0x285] = 0;
    param_3[0x286] = 0;
    param_3[0x287] = 0;
    *(uint *)(*(int *)((int)param_3 + 0x96a) + 0x2b8) = (uint)(iStack_10 != 0);
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_LockTexture_56681488);
    *(FARPROC *)((int)param_3 + 0x976) = pFVar3;
    if (*(int *)((int)param_3 + 0x976) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_UnlockTexture_56681478);
    *(FARPROC *)((int)param_3 + 0x97a) = pFVar3;
    if (*(int *)((int)param_3 + 0x97a) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_ReallocAligned_56681468);
    *(FARPROC *)((int)param_3 + 0x982) = pFVar3;
    if (*(int *)((int)param_3 + 0x982) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_SetFillParams_56681458);
    *(FARPROC *)((int)param_3 + 0x97e) = pFVar3;
    if (*(int *)((int)param_3 + 0x97e) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    pFVar3 = GetProcAddress((HMODULE)param_3[0x62],s_DrvSetRenderTarget_56681444);
    *(FARPROC *)((int)param_3 + 0x986) = pFVar3;
    if (*(int *)((int)param_3 + 0x986) == 0) {
      uVar2 = 0x80070057;
      goto LAB_56663b19;
    }
    *(code **)((int)param_3 + 0x98a) = FUN_566660b0;
    *(code **)((int)param_3 + 0x992) = FUN_56666200;
LAB_566639ae:
    uVar2 = FUN_56662c20(param_3,param_3);
    if ((int)uVar2 < 0) {
      FUN_56664110(iVar1,(int)param_3);
      (**(code **)(param_3[0xd] + 4))(param_3,0);
      FUN_5666d3a0((int)piVar10);
      LeaveCriticalSection(DAT_56687464);
      return uVar2;
    }
    *(undefined4 *)((int)param_3 + 0x9be) = 0;
    *(undefined4 *)((int)param_3 + 0x9ba) = *(undefined4 *)((int)param_3 + 0x9be);
    uVar2 = DAT_5668745c * 8;
    if ((uint)(DAT_5668745c * 8) <= DAT_56687454) {
      uVar2 = DAT_56687454;
    }
    iVar4 = FUN_5666d310(param_3 + 0x279,uVar2 + 0x20);
    if (iVar4 == 0) {
      param_3[0x278] = param_3[0x279] + 0x1fU & 0xffffffe0;
      *(undefined2 *)(param_3 + 0x15a) = 0;
      iVar4 = FUN_5666d310(param_3 + 0x284,DAT_5668745c << 3);
      if (iVar4 == 0) {
        iVar4 = FUN_5666d310(param_3 + 0x27b,DAT_56687454 * 6 >> 5);
        if (iVar4 == 0) {
          puVar6 = (undefined4 *)param_3[0x27b];
          *puVar6 = 0;
          *(undefined2 *)(puVar6 + 1) = 0;
          param_3[0x281] = 0;
          param_3[0x27e] = 0;
          param_3[0x280] = 0;
          param_3[0x27d] = param_3[0x278];
          iVar4 = FUN_5666d310(param_3 + 0x27c,DAT_56687448 << 3);
          if (iVar4 == 0) {
            iVar4 = 0x10;
            bVar9 = true;
            pcVar5 = &DAT_566808f0;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar9 = *pcStack_20 == *pcVar5;
              pcStack_20 = pcStack_20 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar9);
            if ((bVar9) && (*(int *)(param_3[0x159] + 0x10) != 0)) {
              *param_3 = (int)&PTR_FUN_566812e0;
              *(code **)((int)param_3 + 0x98a) = FUN_56676270;
              *(code **)((int)param_3 + 0x992) = FUN_56676930;
              param_3[0x27a] = param_3[0x278];
              puVar6 = (undefined4 *)param_3[0x278];
              *puVar6 = 0;
              puVar6[1] = 0;
              param_3[0x282] = 8;
              param_3[0x283] = DAT_5668745c * 8 + -0x20;
            }
            uVar2 = FUN_56663c70(param_3);
            if ((int)uVar2 < 0) {
              FUN_56664110(iVar1,(int)param_3);
              (**(code **)(param_3[0xd] + 4))(param_3,0);
              FUN_5666d3a0((int)piVar10);
              LeaveCriticalSection(DAT_56687464);
              return uVar2;
            }
            *piStack_14 = (int)(param_3 + 0x155);
            LeaveCriticalSection(DAT_56687464);
            return 0;
          }
        }
      }
      else {
        FUN_5666d3a0(param_3[0x279]);
      }
    }
  }
  uVar2 = 0x8007000e;
LAB_56663b19:
  FUN_56664110(iVar1,(int)param_3);
  (**(code **)(param_3[0xd] + 4))(param_3,0);
  FUN_5666d3a0((int)piVar10);
  LeaveCriticalSection(DAT_56687464);
  return uVar2;
}



/* ==== FUN_56663c70 @ 56663c70 ==== 
 * signature: int __cdecl FUN_56663c70(int * param_1)
 * body: 56663c70-566640ca
 */

/* WARNING: Removing unreachable block (ram,0x56664085) */
/* WARNING: Removing unreachable block (ram,0x56664090) */
/* WARNING: Removing unreachable block (ram,0x566640a6) */
/* WARNING: Removing unreachable block (ram,0x56664046) */
/* WARNING: Removing unreachable block (ram,0x5666404e) */
/* WARNING: Removing unreachable block (ram,0x56664064) */

int __cdecl FUN_56663c70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint local_198 [51];
  uint local_cc [35];
  undefined4 uStack_40;
  
  uVar2 = 0;
  puVar3 = local_198;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_198[0] = 0xcc;
  puVar3 = local_cc;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_cc[0] = 0xcc;
  iVar1 = FUN_56664cf0((int)param_1,local_198,local_cc);
  if (-1 < iVar1) {
    if ((*(int *)((int)param_1 + 0x972) == 0) && (param_1[0x154] - (int)param_1 != 0x554)) {
      uVar2 = 1;
    }
    (**(code **)(*param_1 + 0x5c))(param_1,1,0);
    (**(code **)(*param_1 + 0x5c))(param_1,2,0);
    (**(code **)(*param_1 + 0x5c))(param_1,3,1);
    (**(code **)(*param_1 + 0x5c))(param_1,4,0);
    (**(code **)(*param_1 + 0x5c))(param_1,5,0);
    (**(code **)(*param_1 + 0x5c))(param_1,6,0);
    (**(code **)(*param_1 + 0x5c))(param_1,7,uStack_40);
    (**(code **)(*param_1 + 0x5c))(param_1,8,3);
    (**(code **)(*param_1 + 0x5c))(param_1,9,2);
    (**(code **)(*param_1 + 0x5c))(param_1,10,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0xc,0xd);
    (**(code **)(*param_1 + 0x5c))(param_1,0xd,0xffffffff);
    (**(code **)(*param_1 + 0x5c))(param_1,0xe,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0xf,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x10,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x11,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x12,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x13,2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x14,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x15,2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x16,3);
    (**(code **)(*param_1 + 0x5c))(param_1,0x17,4);
    (**(code **)(*param_1 + 0x5c))(param_1,0x18,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x19,8);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1d,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x20,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x21,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x22,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x23,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x24,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x25,0x3f800000);
    (**(code **)(*param_1 + 0x5c))(param_1,0x26,0x3f800000);
    (**(code **)(*param_1 + 0x5c))(param_1,0x27,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x28,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x29,uVar2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2c,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2d,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x30,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x31,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x40,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x41,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x42,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x43,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x44,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x45,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x46,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x47,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x48,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x49,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4d);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x50,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x51,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x52,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x53,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x54,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x55,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x56,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x57,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x58,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x59,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5d,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5e);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5f,0);
    iVar1 = -0x7fffbffb;
  }
  return iVar1;
}



/* ==== FUN_566640d0 @ 566640d0 ==== 
 * signature: undefined4 __cdecl FUN_566640d0(int param_1, int param_2)
 * body: 566640d0-56664102
 */

undefined4 __cdecl FUN_566640d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int **)(*piVar1 + 0xc) = (int *)(param_2 + 0x10);
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 0;
}



/* ==== FUN_56664110 @ 56664110 ==== 
 * signature: undefined4 __cdecl FUN_56664110(int param_1, int param_2)
 * body: 56664110-56664149
 */

undefined4 __cdecl FUN_56664110(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  **(undefined4 **)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return 0;
}



/* ==== FUN_56664150 @ 56664150 ==== 
 * signature: undefined4 __stdcall FUN_56664150(int param_1, int * param_2)
 * body: 56664150-566641a7
 */

undefined4 FUN_56664150(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680108;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_566641d0(*(int *)(param_1 + 4),param_2);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566641a8 @ 566641a8 ==== 
 * signature: undefined4 __stdcall FUN_566641a8(void)
 * body: 566641a8-566641ad
 */

undefined4 FUN_566641a8(void)

{
  return 1;
}



/* ==== FUN_566641ae @ 566641ae ==== 
 * signature: undefined4 __stdcall FUN_566641ae(void)
 * body: 566641ae-566641cf
 */

undefined4 FUN_566641ae(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566641d0 @ 566641d0 ==== 
 * signature: undefined4 __stdcall FUN_566641d0(int param_1, int * param_2)
 * body: 566641d0-5666429e
 */

undefined4 FUN_566641d0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_44 [9];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680118;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x18)) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x27c))
                         (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x280),0x4f,0,local_44);
    piVar2 = local_44;
    piVar3 = param_2;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    *param_2 = 0x18;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}



/* ==== FUN_5666429f @ 5666429f ==== 
 * signature: undefined4 __stdcall FUN_5666429f(void)
 * body: 5666429f-566642a4
 */

undefined4 FUN_5666429f(void)

{
  return 1;
}



/* ==== FUN_566642a5 @ 566642a5 ==== 
 * signature: undefined4 __stdcall FUN_566642a5(void)
 * body: 566642a5-566642d2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566642a5(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566642b4;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566642e0 @ 566642e0 ==== 
 * signature: undefined4 __stdcall FUN_566642e0(int param_1, int * param_2)
 * body: 566642e0-56664349
 */

undefined4 FUN_566642e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680128;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56664380(*(int *)(param_1 + 4),param_2);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666434a @ 5666434a ==== 
 * signature: undefined4 __stdcall FUN_5666434a(void)
 * body: 5666434a-5666434f
 */

undefined4 FUN_5666434a(void)

{
  return 1;
}



/* ==== FUN_56664350 @ 56664350 ==== 
 * signature: undefined4 __stdcall FUN_56664350(void)
 * body: 56664350-56664371
 */

undefined4 FUN_56664350(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664380 @ 56664380 ==== 
 * signature: undefined4 __stdcall FUN_56664380(int param_1, int * param_2)
 * body: 56664380-5666443b
 */

undefined4 FUN_56664380(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680138;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2[5] == 0) {
      uVar1 = FUN_56664470(param_1,(int)param_2);
      (**(code **)(*param_2 + 4))(param_2);
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666443c @ 5666443c ==== 
 * signature: undefined4 __stdcall FUN_5666443c(void)
 * body: 5666443c-56664441
 */

undefined4 FUN_5666443c(void)

{
  return 1;
}



/* ==== FUN_56664442 @ 56664442 ==== 
 * signature: undefined4 __stdcall FUN_56664442(void)
 * body: 56664442-5666446f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56664442(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56664451;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664470 @ 56664470 ==== 
 * signature: undefined4 __cdecl FUN_56664470(int param_1, int param_2)
 * body: 56664470-566644a5
 */

undefined4 __cdecl FUN_56664470(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x20);
  *(int **)(param_2 + 0x1c) = piVar1;
  if (*(int *)(param_1 + 0x24) - param_1 == 0x20) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  else {
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  *piVar1 = param_2;
  *(int *)(param_2 + 0x14) = param_1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return 0;
}



/* ==== FUN_566644b0 @ 566644b0 ==== 
 * signature: undefined4 __stdcall FUN_566644b0(int param_1, int * param_2)
 * body: 566644b0-56664519
 */

undefined4 FUN_566644b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680148;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56664550(*(int *)(param_1 + 4),param_2);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666451a @ 5666451a ==== 
 * signature: undefined4 __stdcall FUN_5666451a(void)
 * body: 5666451a-5666451f
 */

undefined4 FUN_5666451a(void)

{
  return 1;
}



/* ==== FUN_56664520 @ 56664520 ==== 
 * signature: undefined4 __stdcall FUN_56664520(void)
 * body: 56664520-56664541
 */

undefined4 FUN_56664520(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664550 @ 56664550 ==== 
 * signature: undefined4 __stdcall FUN_56664550(int param_1, int * param_2)
 * body: 56664550-56664669
 */

undefined4 FUN_56664550(int param_1,int *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680158;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (param_2[5] == param_1) {
        piVar1 = param_2 + 6;
        if (param_2[7] - param_1 == 0x20) {
          *(int *)(param_1 + 0x20) = *piVar1;
        }
        else {
          *(int *)(param_2[7] + 0x18) = *piVar1;
        }
        if (*piVar1 - param_1 == 0x20) {
          *(int *)(param_1 + 0x24) = param_2[7];
        }
        else {
          *(int *)(*piVar1 + 0x1c) = param_2[7];
        }
        param_2[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        param_2[5] = 0;
        (**(code **)(*param_2 + 8))(param_2);
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666466a @ 5666466a ==== 
 * signature: undefined4 __stdcall FUN_5666466a(void)
 * body: 5666466a-5666466f
 */

undefined4 FUN_5666466a(void)

{
  return 1;
}



/* ==== FUN_56664670 @ 56664670 ==== 
 * signature: undefined4 __stdcall FUN_56664670(void)
 * body: 56664670-5666469d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56664670(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666467f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566646a0 @ 566646a0 ==== 
 * signature: undefined4 __stdcall FUN_566646a0(int param_1, int param_2, int * param_3, int param_4)
 * body: 566646a0-56664718
 */

undefined4 FUN_566646a0(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680168;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    if (param_4 == 1) {
      if (param_2 == 0) {
        uVar1 = 0x80070057;
        goto LAB_5666472e;
      }
    }
    else {
      param_2 = 0;
    }
    local_8 = 0xffffffff;
    uVar1 = FUN_56664750(*(int *)(param_1 + 4),param_2,param_3,param_4);
  }
LAB_5666472e:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56664719 @ 56664719 ==== 
 * signature: undefined4 __stdcall FUN_56664719(void)
 * body: 56664719-5666471e
 */

undefined4 FUN_56664719(void)

{
  return 1;
}



/* ==== FUN_5666471f @ 5666471f ==== 
 * signature: undefined4 __stdcall FUN_5666471f(void)
 * body: 5666471f-56664740
 */

undefined4 FUN_5666471f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664750 @ 56664750 ==== 
 * signature: undefined4 __stdcall FUN_56664750(int param_1, int param_2, int * param_3, int param_4)
 * body: 56664750-566648f3
 */

undefined4 FUN_56664750(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680178;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
    goto LAB_56664915;
  }
  if (param_4 == 1) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
    local_20 = param_2;
    if (*(int *)(param_2 + 0x14) != param_1) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
  }
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_56664915;
  }
  local_8 = 0xffffffff;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) < 1) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760304;
    goto LAB_56664915;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760302;
    goto LAB_56664915;
  }
  if (param_4 == 1) {
    iVar3 = *(int *)(local_20 + 0x1c);
    if (iVar3 - param_1 == 0x20) {
      *param_3 = 0;
    }
    else {
LAB_566648c9:
      *param_3 = iVar3;
    }
  }
  else if (param_4 == 2) {
    iVar3 = *(int *)(param_1 + 0x24);
    if (iVar3 - param_1 != 0x20) goto LAB_566648c9;
    *param_3 = 0;
  }
  else {
    if (param_4 != 4) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    *param_3 = 0;
    if (iVar3 - param_1 != 0x20) goto LAB_566648c9;
  }
  if (param_1 - *param_3 == -0x20) {
    *param_3 = 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_56664915:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_566648f4 @ 566648f4 ==== 
 * signature: undefined4 __stdcall FUN_566648f4(void)
 * body: 566648f4-566648f9
 */

undefined4 FUN_566648f4(void)

{
  return 1;
}



/* ==== FUN_566648fa @ 566648fa ==== 
 * signature: undefined4 __stdcall FUN_566648fa(void)
 * body: 566648fa-56664927
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566648fa(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56664909;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664930 @ 56664930 ==== 
 * signature: int __stdcall FUN_56664930(int param_1, int param_2, int param_3, int param_4)
 * body: 56664930-56664a18
 */

int FUN_56664930(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680188;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    if ((*(int *)(iVar1 + 0x550) - iVar1 == 0x554) && (*(int *)(iVar1 + 0x38c) == 0)) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd07;
    }
    else if ((param_3 == 0) && (param_3 = *(int *)(iVar1 + 0x28), param_3 == 0)) {
      iVar1 = -0x7ff8ffa9;
    }
    else if (param_4 == 1) {
      iVar1 = FUN_56664a50(iVar1,param_2,param_3,0x1f);
    }
    else if (param_4 == 2) {
      iVar1 = FUN_56664a50(iVar1,param_2,param_3,0x1e);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56664a19 @ 56664a19 ==== 
 * signature: undefined4 __stdcall FUN_56664a19(void)
 * body: 56664a19-56664a1e
 */

undefined4 FUN_56664a19(void)

{
  return 1;
}



/* ==== FUN_56664a1f @ 56664a1f ==== 
 * signature: undefined4 __stdcall FUN_56664a1f(void)
 * body: 56664a1f-56664a40
 */

undefined4 FUN_56664a1f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664a50 @ 56664a50 ==== 
 * signature: int __stdcall FUN_56664a50(int param_1, int param_2, int param_3, int param_4)
 * body: 56664a50-56664c31
 */

int FUN_56664a50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [6];
  
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fcfe;
  }
  if (*(int *)(param_3 + 0x14) != param_1) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_2 + 8) != param_1) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_2 + 0x5c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fd36;
  }
  if (*(int *)(param_1 + 0x38c) == 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fd07;
  }
  bVar5 = *(int *)(param_3 + 0x2c) != *(int *)(param_1 + 0x40);
  if (bVar5) {
    iVar1 = FUN_5666c050(param_3);
    if (iVar1 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return iVar1;
    }
  }
  if ((*(int *)(param_3 + 0x70) != 0) || (bVar5)) {
    iVar1 = FUN_5666bd40(param_3);
    if (iVar1 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return iVar1;
    }
    *(undefined4 *)(param_3 + 0x70) = 0;
  }
  iVar1 = (**(code **)(param_1 + 0x98a))(param_1);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  puVar3 = auStack_34;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_34[0] = 0x34;
  auStack_34[1] = *(undefined4 *)(param_2 + 0x60);
  auStack_34[2] = *(undefined4 *)(param_2 + 0x30);
  auStack_34[3] = *(undefined4 *)(param_2 + 0x34);
  uStack_24 = *(undefined4 *)(param_2 + 0x38);
  uStack_20 = *(undefined4 *)(param_2 + 0x3c);
  uStack_1c = *(undefined4 *)(param_2 + 0x40);
  iVar1 = *(int *)(param_1 + 0x54c);
  iVar1 = (**(code **)(iVar1 + 4 + param_4 * 8))
                    (*(undefined4 *)(iVar1 + 8 + param_4 * 8),param_4,iVar1,auStack_34);
  puVar3 = auStack_18;
  puVar4 = (undefined4 *)(param_2 + 0x44);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LeaveCriticalSection(DAT_56687464);
  return iVar1;
}



/* ==== FUN_56664c40 @ 56664c40 ==== 
 * signature: int __stdcall FUN_56664c40(int param_1, uint * param_2, uint * param_3)
 * body: 56664c40-56664cc7
 */

int FUN_56664c40(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680198;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    local_8 = 0xffffffff;
    iVar2 = FUN_56664cf0(iVar1,param_2,param_3);
    if ((iVar2 == 0) && (*(int *)(iVar1 + 0x550) - iVar1 != 0x554)) {
      param_3[0x14] = param_3[0x14] & 0xffffffe3;
      param_3[0x22] = param_3[0x22] & 0xffffffe3;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_56664cc8 @ 56664cc8 ==== 
 * signature: undefined4 __stdcall FUN_56664cc8(void)
 * body: 56664cc8-56664ccd
 */

undefined4 FUN_56664cc8(void)

{
  return 1;
}



/* ==== FUN_56664cce @ 56664cce ==== 
 * signature: undefined4 __stdcall FUN_56664cce(void)
 * body: 56664cce-56664cef
 */

undefined4 FUN_56664cce(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664cf0 @ 56664cf0 ==== 
 * signature: undefined4 __stdcall FUN_56664cf0(int param_1, uint * param_2, uint * param_3)
 * body: 56664cf0-56664df9
 */

undefined4 FUN_56664cf0(int param_1,uint *param_2,uint *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (uint *)0x0) || ((uVar3 = *param_2, uVar3 != 0xcc && (uVar3 != 0xac)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else if ((param_3 == (uint *)0x0) || ((*param_3 != 0xcc && (*param_3 != 0xac)))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x3b4);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *puVar4;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_2 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar3 = *param_3;
    puVar4 = (uint *)(param_1 + 0x480);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_3 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      param_3 = (uint *)((int)param_3 + 1);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56664dfa @ 56664dfa ==== 
 * signature: undefined4 __stdcall FUN_56664dfa(void)
 * body: 56664dfa-56664dff
 */

undefined4 FUN_56664dfa(void)

{
  return 1;
}



/* ==== FUN_56664e00 @ 56664e00 ==== 
 * signature: undefined4 __stdcall FUN_56664e00(void)
 * body: 56664e00-56664e2d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56664e00(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56664e0f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56664e30 @ 56664e30 ==== 
 * signature: int __stdcall FUN_56664e30(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 * param_5)
 * body: 56664e30-56665010
 */

int FUN_56664e30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_84 [13];
  undefined4 *local_50 [3];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801b8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff70;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_3 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_5 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else {
      local_8 = 0xffffffff;
      if (*(int *)(param_3 + 0x14) == iVar1) {
        if (*(int *)(param_2 + 8) == iVar1) {
          if (*(int *)(param_2 + 0x5c) == 0) {
            if (*(int *)(iVar1 + 0x40) != *(int *)(param_3 + 0x2c)) {
              iVar2 = FUN_5666c050(param_3);
              if (iVar2 != 0) {
                LeaveCriticalSection(DAT_56687464);
                goto LAB_56665032;
              }
            }
            puVar3 = local_84;
            for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            local_84[0] = 0x34;
            local_84[1] = *(undefined4 *)(param_2 + 0x60);
            puVar3 = (undefined4 *)(param_2 + 0x30);
            puVar4 = local_84 + 2;
            for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            local_50[0] = local_84;
            local_40 = param_5[1];
            local_44 = *param_5;
            local_3c = param_5[2];
            local_38 = param_5[3];
            iVar1 = *(int *)(iVar1 + 0x54c);
            iVar2 = (**(code **)(iVar1 + 0xec))(*(undefined4 *)(iVar1 + 0xf0),0x1d,iVar1,local_50);
            LeaveCriticalSection(DAT_56687464);
          }
          else {
            LeaveCriticalSection(DAT_56687464);
            iVar2 = -0x7789fd36;
          }
          goto LAB_56665032;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
      iVar2 = -0x7ff8ffa9;
    }
  }
LAB_56665032:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_56665011 @ 56665011 ==== 
 * signature: undefined4 __stdcall FUN_56665011(void)
 * body: 56665011-56665016
 */

undefined4 FUN_56665011(void)

{
  return 1;
}



/* ==== FUN_56665017 @ 56665017 ==== 
 * signature: undefined4 __stdcall FUN_56665017(void)
 * body: 56665017-56665044
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665017(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665026;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665050 @ 56665050 ==== 
 * signature: undefined4 __stdcall FUN_56665050(int param_1, uint * param_2, undefined4 * param_3)
 * body: 56665050-56665195
 */

undefined4 FUN_56665050(int param_1,uint *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_48 [4];
  undefined4 *local_44;
  uint local_40;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else {
      local_8 = 0xffffffff;
      local_44 = (undefined4 *)0x0;
      (**(code **)(*(int *)(iVar4 + 0x54c) + 0xe4))
                (*(undefined4 *)(*(int *)(iVar4 + 0x54c) + 0xe8),0x1c,0,local_48);
      if (((param_2 != (uint *)0x0) && (param_3 != (undefined4 *)0x0)) && (local_40 <= *param_2)) {
        uVar3 = local_40 * 0xc;
        iVar2 = FUN_5666d310((int *)&local_20,uVar3);
        if (iVar2 != 0) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x8007000e;
          goto LAB_566651b7;
        }
        local_44 = local_20;
        (**(code **)(*(int *)(iVar4 + 0x54c) + 0xe4))
                  (*(undefined4 *)(*(int *)(iVar4 + 0x54c) + 0xe8),0x1c,0,local_48);
        puVar5 = local_20;
        for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *param_3 = *puVar5;
          puVar5 = puVar5 + 1;
          param_3 = param_3 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)param_3 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          param_3 = (undefined4 *)((int)param_3 + 1);
        }
        FUN_5666d3a0((int)local_20);
      }
      *param_2 = local_40;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
LAB_566651b7:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665196 @ 56665196 ==== 
 * signature: undefined4 __stdcall FUN_56665196(void)
 * body: 56665196-5666519b
 */

undefined4 FUN_56665196(void)

{
  return 1;
}



/* ==== FUN_5666519c @ 5666519c ==== 
 * signature: undefined4 __stdcall FUN_5666519c(void)
 * body: 5666519c-566651c9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666519c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566651ab;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566651d0 @ 566651d0 ==== 
 * signature: undefined4 __stdcall FUN_566651d0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 566651d0-5666522b
 */

undefined4 FUN_566651d0(int param_1,FARPROC param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566801d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56665260(*(int *)(param_1 + 4),param_2,param_3);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666522c @ 5666522c ==== 
 * signature: undefined4 __stdcall FUN_5666522c(void)
 * body: 5666522c-56665231
 */

undefined4 FUN_5666522c(void)

{
  return 1;
}



/* ==== FUN_56665232 @ 56665232 ==== 
 * signature: undefined4 __stdcall FUN_56665232(void)
 * body: 56665232-56665253
 */

undefined4 FUN_56665232(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665260 @ 56665260 ==== 
 * signature: undefined4 __stdcall FUN_56665260(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56665260-566653b2
 */

undefined4 FUN_56665260(int param_1,FARPROC param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    BVar2 = IsBadCodePtr(param_2);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      local_20 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x18c))
                           (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 400),0x31,&local_28,0);
      if (local_20 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602d0;
      }
      else {
        uVar5 = local_20 * 0x1b;
        iVar3 = FUN_5666d310((int *)&local_24,local_20 * 0x6c);
        if (iVar3 == 0) {
          puVar6 = local_24;
          for (uVar5 = uVar5 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *local_28;
            local_28 = local_28 + 1;
            puVar6 = puVar6 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined1 *)puVar6 = *(undefined1 *)local_28;
            local_28 = (undefined4 *)((int)local_28 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar3 = 1;
          iVar7 = 0;
          uVar5 = 0;
          if (local_20 != 0) {
            do {
              if (iVar3 != 1) break;
              puVar4 = (undefined1 *)((int)local_24 + iVar7);
              uVar5 = uVar5 + 1;
              iVar7 = iVar7 + 0x6c;
              iVar3 = (*param_2)(puVar4,param_3);
            } while (uVar5 < local_20);
          }
          FUN_5666d3a0((int)local_24);
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0;
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x8007000e;
        }
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566653b3 @ 566653b3 ==== 
 * signature: undefined4 __stdcall FUN_566653b3(void)
 * body: 566653b3-566653b8
 */

undefined4 FUN_566653b3(void)

{
  return 1;
}



/* ==== FUN_566653b9 @ 566653b9 ==== 
 * signature: undefined4 __stdcall FUN_566653b9(void)
 * body: 566653b9-566653e6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566653b9(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566653c8;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566653f0 @ 566653f0 ==== 
 * signature: undefined4 __stdcall FUN_566653f0(int param_1, int param_2, int param_3)
 * body: 566653f0-566654b8
 */

undefined4 FUN_566653f0(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_566654f0(*(int *)(param_1 + 4),*(int *)(param_2 + 4),*(int *)(param_3 + 4));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566654b9 @ 566654b9 ==== 
 * signature: undefined4 __stdcall FUN_566654b9(void)
 * body: 566654b9-566654be
 */

undefined4 FUN_566654b9(void)

{
  return 1;
}



/* ==== FUN_566654bf @ 566654bf ==== 
 * signature: undefined4 __stdcall FUN_566654bf(void)
 * body: 566654bf-566654ec
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566654bf(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566654ce;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566654f0 @ 566654f0 ==== 
 * signature: undefined4 __stdcall FUN_566654f0(int param_1, int param_2, int param_3)
 * body: 566654f0-56665631
 */

undefined4 FUN_566654f0(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680208;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = FUN_5666aa30(param_2,param_1);
    iVar3 = FUN_5666aa30(param_3,param_1);
    if ((iVar2 == 0) || (iVar3 == 0)) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      iVar4 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x1d4))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x1d8),0x3a,iVar2,iVar3);
      if (iVar4 == 0) {
        FUN_5666aa60(param_2,param_1,iVar3);
        FUN_5666aa60(param_3,param_1,iVar2);
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602d6;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665632 @ 56665632 ==== 
 * signature: undefined4 __stdcall FUN_56665632(void)
 * body: 56665632-56665637
 */

undefined4 FUN_56665632(void)

{
  return 1;
}



/* ==== FUN_56665638 @ 56665638 ==== 
 * signature: undefined4 __stdcall FUN_56665638(void)
 * body: 56665638-56665665
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665638(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665647;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665670 @ 56665670 ==== 
 * signature: undefined4 __stdcall FUN_56665670(int param_1, undefined4 * param_2)
 * body: 56665670-56665763
 */

undefined4 FUN_56665670(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680218;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      *param_2 = 0;
      iVar2 = *(int *)(iVar2 + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x2c))(*(undefined4 *)(iVar2 + 0x30),5,0,&local_20);
      if (iVar2 == 0) {
        *param_2 = local_20;
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x8007000e;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665764 @ 56665764 ==== 
 * signature: undefined4 __stdcall FUN_56665764(void)
 * body: 56665764-56665769
 */

undefined4 FUN_56665764(void)

{
  return 1;
}



/* ==== FUN_5666576a @ 5666576a ==== 
 * signature: undefined4 __stdcall FUN_5666576a(void)
 * body: 5666576a-56665797
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666576a(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665779;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566657a0 @ 566657a0 ==== 
 * signature: undefined4 __stdcall FUN_566657a0(int param_1, int param_2, int param_3)
 * body: 566657a0-5666587f
 */

undefined4 FUN_566657a0(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680228;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(iVar2 + 0x38),6,param_2,param_3);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
        goto LAB_566658a1;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    uVar1 = 0x80070057;
  }
LAB_566658a1:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665880 @ 56665880 ==== 
 * signature: undefined4 __stdcall FUN_56665880(void)
 * body: 56665880-56665885
 */

undefined4 FUN_56665880(void)

{
  return 1;
}



/* ==== FUN_56665886 @ 56665886 ==== 
 * signature: undefined4 __stdcall FUN_56665886(void)
 * body: 56665886-566658b3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665886(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665895;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566658c0 @ 566658c0 ==== 
 * signature: undefined4 __stdcall FUN_566658c0(int param_1, int param_2, undefined4 * param_3)
 * body: 566658c0-566659aa
 */

undefined4 FUN_566658c0(int param_1,int param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680238;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else if (param_3 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      if (param_2 != 0) {
        puVar4 = param_3;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        iVar2 = *(int *)(iVar2 + 0x54c);
        iVar2 = (**(code **)(iVar2 + 0x3c))(*(undefined4 *)(iVar2 + 0x40),7,param_2,param_3);
        if (iVar2 == 0) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0;
          goto LAB_566659cc;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      uVar1 = 0x80070057;
    }
  }
LAB_566659cc:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566659ab @ 566659ab ==== 
 * signature: undefined4 __stdcall FUN_566659ab(void)
 * body: 566659ab-566659b0
 */

undefined4 FUN_566659ab(void)

{
  return 1;
}



/* ==== FUN_566659b1 @ 566659b1 ==== 
 * signature: undefined4 __stdcall FUN_566659b1(void)
 * body: 566659b1-566659de
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566659b1(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566659c0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566659e0 @ 566659e0 ==== 
 * signature: undefined4 __stdcall FUN_566659e0(int param_1, int param_2)
 * body: 566659e0-56665aaa
 */

undefined4 FUN_566659e0(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680248;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x44))(*(undefined4 *)(iVar2 + 0x48),8,param_2,0);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
        goto LAB_56665acc;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    uVar1 = 0x80070057;
  }
LAB_56665acc:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665aab @ 56665aab ==== 
 * signature: undefined4 __stdcall FUN_56665aab(void)
 * body: 56665aab-56665ab0
 */

undefined4 FUN_56665aab(void)

{
  return 1;
}



/* ==== FUN_56665ab1 @ 56665ab1 ==== 
 * signature: undefined4 __stdcall FUN_56665ab1(void)
 * body: 56665ab1-56665ade
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665ab1(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665ac0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665ae0 @ 56665ae0 ==== 
 * signature: undefined __cdecl FUN_56665ae0(int param_1, int param_2)
 * body: 56665ae0-56665b4b
 */

void __cdecl FUN_56665ae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_94 [37];
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 < param_2) {
    *(int *)(param_1 + 0x44) = param_2;
    return;
  }
  puVar3 = local_94;
  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (param_2 < iVar2) {
    do {
      iVar2 = param_2 + 1;
      (**(code **)(*(int *)(param_1 + 0x54c) + 0x84))
                (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x88),0x10,param_2,local_94);
      param_2 = iVar2;
    } while (iVar2 < *(int *)(param_1 + 0x44));
  }
  return;
}



/* ==== FUN_56665b50 @ 56665b50 ==== 
 * signature: int __stdcall FUN_56665b50(int param_1)
 * body: 56665b50-56665ba3
 */

int FUN_56665b50(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680258;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56665bd0(*(int *)(param_1 + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56665ba4 @ 56665ba4 ==== 
 * signature: undefined4 __stdcall FUN_56665ba4(void)
 * body: 56665ba4-56665ba9
 */

undefined4 FUN_56665ba4(void)

{
  return 1;
}



/* ==== FUN_56665baa @ 56665baa ==== 
 * signature: undefined4 __stdcall FUN_56665baa(void)
 * body: 56665baa-56665bcb
 */

undefined4 FUN_56665baa(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665bd0 @ 56665bd0 ==== 
 * signature: int __stdcall FUN_56665bd0(int param_1)
 * body: 56665bd0-56665cb4
 */

int FUN_56665bd0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680268;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x38c) == 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x26c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x270),0x4d,1,0);
      if ((iVar1 == 0) || (iVar1 == -0x7789ff01)) {
        *(undefined4 *)(param_1 + 0x38c) = 1;
        LeaveCriticalSection(DAT_56687464);
        iVar1 = 0;
      }
      else {
        if (iVar1 != -0x7789fe3e) {
          iVar1 = -0x7789fd06;
        }
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd08;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56665cb5 @ 56665cb5 ==== 
 * signature: undefined4 __stdcall FUN_56665cb5(void)
 * body: 56665cb5-56665cba
 */

undefined4 FUN_56665cb5(void)

{
  return 1;
}



/* ==== FUN_56665cbb @ 56665cbb ==== 
 * signature: undefined4 __stdcall FUN_56665cbb(void)
 * body: 56665cbb-56665ce8
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665cbb(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665cca;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665cf0 @ 56665cf0 ==== 
 * signature: undefined4 __stdcall FUN_56665cf0(int param_1)
 * body: 56665cf0-56665d43
 */

undefined4 FUN_56665cf0(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680278;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56665d70(*(int *)(param_1 + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665d44 @ 56665d44 ==== 
 * signature: undefined4 __stdcall FUN_56665d44(void)
 * body: 56665d44-56665d49
 */

undefined4 FUN_56665d44(void)

{
  return 1;
}



/* ==== FUN_56665d4a @ 56665d4a ==== 
 * signature: undefined4 __stdcall FUN_56665d4a(void)
 * body: 56665d4a-56665d6b
 */

undefined4 FUN_56665d4a(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665d70 @ 56665d70 ==== 
 * signature: undefined4 __stdcall FUN_56665d70(int param_1)
 * body: 56665d70-56665e6e
 */

undefined4 FUN_56665d70(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680288;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x38c) == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x887602f9;
    }
    else {
      (**(code **)(param_1 + 0x98a))(param_1);
      iVar2 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x26c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x270),0x4d,0,0);
      if ((iVar2 == 0) || (iVar2 == -0x7789ff01)) {
        *(undefined4 *)(param_1 + 0x38c) = 0;
        (**(code **)(*(int *)(param_1 + 0x54c) + 0x14c))
                  (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x150),0x29,0,0);
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602fb;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56665e6f @ 56665e6f ==== 
 * signature: undefined4 __stdcall FUN_56665e6f(void)
 * body: 56665e6f-56665e74
 */

undefined4 FUN_56665e6f(void)

{
  return 1;
}



/* ==== FUN_56665e75 @ 56665e75 ==== 
 * signature: undefined4 __stdcall FUN_56665e75(void)
 * body: 56665e75-56665ea2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665e75(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665e84;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665eb0 @ 56665eb0 ==== 
 * signature: int __stdcall FUN_56665eb0(int param_1, int * param_2)
 * body: 56665eb0-56665f16
 */

int FUN_56665eb0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680298;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffcc;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56665f40(*(int *)(param_1 + 4),&local_20);
    if (iVar1 == 0) {
      *param_2 = local_20 + 0x40;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56665f17 @ 56665f17 ==== 
 * signature: undefined4 __stdcall FUN_56665f17(void)
 * body: 56665f17-56665f1c
 */

undefined4 FUN_56665f17(void)

{
  return 1;
}



/* ==== FUN_56665f1d @ 56665f1d ==== 
 * signature: undefined4 __stdcall FUN_56665f1d(void)
 * body: 56665f1d-56665f3e
 */

undefined4 FUN_56665f1d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56665f40 @ 56665f40 ==== 
 * signature: undefined4 __stdcall FUN_56665f40(int param_1, undefined4 * param_2)
 * body: 56665f40-56665fdd
 */

undefined4 FUN_56665f40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566802a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(param_1 + 8);
    *param_2 = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_56665fde @ 56665fde ==== 
 * signature: undefined4 __stdcall FUN_56665fde(void)
 * body: 56665fde-56665fe3
 */

undefined4 FUN_56665fde(void)

{
  return 1;
}



/* ==== FUN_56665fe4 @ 56665fe4 ==== 
 * signature: undefined4 __stdcall FUN_56665fe4(void)
 * body: 56665fe4-56666011
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56665fe4(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56665ff3;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56666020 @ 56666020 ==== 
 * signature: undefined __cdecl FUN_56666020(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 56666020-5666608f
 */

void __cdecl FUN_56666020(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_3 != 0) {
    *param_1 = 0xcc;
    param_1[0x2b] = *(undefined4 *)(param_3 + 4);
    param_1[0x2d] = *(undefined4 *)(param_3 + 8);
    param_1[0x2c] = *(undefined4 *)(param_3 + 0xc);
    param_1[0x2e] = *(undefined4 *)(param_3 + 0x10);
    param_1[0x2f] = *(undefined4 *)(param_3 + 0x14);
    param_1[0x30] = *(undefined4 *)(param_3 + 0x18);
    param_1[0x31] = *(undefined4 *)(param_3 + 0x1c);
    param_1[0x32] = *(undefined4 *)(param_3 + 0x20);
  }
  return;
}



/* ==== FUN_56666090 @ 56666090 ==== 
 * signature: undefined __cdecl FUN_56666090(undefined4 * param_1, undefined4 * param_2)
 * body: 56666090-566660ab
 */

void __cdecl FUN_56666090(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0xac;
  return;
}



/* ==== FUN_566660b0 @ 566660b0 ==== 
 * signature: undefined4 __cdecl FUN_566660b0(int param_1)
 * body: 566660b0-566660f5
 */

undefined4 __cdecl FUN_566660b0(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x568) != 0) {
    iVar1 = (**(code **)(param_1 + 0x97e))
                      (*(undefined4 *)(param_1 + 0x96a),param_1 + 0x56a,*(short *)(param_1 + 0x568))
    ;
    *(undefined2 *)(param_1 + 0x568) = 0;
    if (iVar1 != 0) {
      return 0x80070057;
    }
  }
  return 0;
}



/* ==== FUN_56666100 @ 56666100 ==== 
 * signature: undefined __cdecl FUN_56666100(int param_1, float * param_2, int param_3)
 * body: 56666100-566661f2
 */

void __cdecl FUN_56666100(int param_1,float *param_2,int param_3)

{
  longlong lVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = (float)*(int *)(param_1 + 0x2c) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_1 + 0x30) * 1.5258789e-05;
  local_8 = (float)*(int *)(param_1 + 0x28) * 1.5258789e-05;
  local_c = (float)*(int *)(param_1 + 0x24) * 1.5258789e-05;
  if (0 < param_3) {
    do {
      if (*param_2 < local_c) {
        local_c = *param_2;
      }
      if (local_4 < *param_2) {
        local_4 = *param_2;
      }
      if (param_2[1] < local_8) {
        local_8 = param_2[1];
      }
      if (local_10 < param_2[1]) {
        local_10 = param_2[1];
      }
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  lVar1 = __ftol();
  *(int *)(param_1 + 0x24) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x28) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x2c) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x30) = (int)lVar1;
  return;
}



/* ==== FUN_56666200 @ 56666200 ==== 
 * signature: undefined4 __cdecl FUN_56666200(int param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 56666200-56666284
 */

undefined4 __cdecl FUN_56666200(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  
  cVar1 = *param_4;
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)(param_1 + 0x96a) + 0xa8))
              (*(int *)(param_1 + 0x96a),param_4,param_2,param_3);
    return 0;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 0x96a) + 0xa0))
              (*(int *)(param_1 + 0x96a),param_4,param_2,param_3);
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0x96a) + 0xac))(*(int *)(param_1 + 0x96a),param_4,param_2,param_3)
  ;
  return 0;
}



/* ==== FUN_56666290 @ 56666290 ==== 
 * signature: int __cdecl FUN_56666290(int param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, uint * param_6)
 * body: 56666290-566663d1
 */

int __cdecl
FUN_56666290(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            uint *param_6)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566802d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_5 == 0) goto LAB_566663e2;
  if (*(int *)(param_1 + 0x38c) == 0) {
    iVar1 = -0x7789fd07;
    goto LAB_566663e7;
  }
  switch(param_2) {
  case 1:
    break;
  case 2:
    if ((param_5 & 1) != 0) {
LAB_566663e2:
      iVar1 = -0x7ff8ffa9;
      goto LAB_566663e7;
    }
    param_5 = param_5 >> 1;
    break;
  case 3:
    if (param_5 == 1) goto LAB_566663e2;
    param_5 = param_5 - 1;
    break;
  case 4:
    if (param_5 % 3 != 0) goto LAB_566663e2;
    param_5 = param_5 / 3;
    break;
  case 5:
  case 6:
    if (param_5 < 3) goto LAB_566663e2;
    param_5 = param_5 - 2;
    break;
  default:
    iVar1 = -0x7789fd1f;
    goto LAB_566663e7;
  }
  if ((param_3 < 1) || (3 < param_3)) {
    iVar1 = -0x7789fd1f;
  }
  else if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 0) {
      iVar1 = -0x7789fd21;
    }
    else if (*(int *)(iVar1 + 0x5c) == 0) {
      iVar1 = -0x7789fcfb;
    }
    else if (*(int *)(param_1 + 0x996) == 0) {
      if ((*(int *)(param_1 + 0x40) == *(int *)(iVar1 + 0x2c)) ||
         (iVar1 = FUN_5666c050(iVar1), iVar1 == 0)) {
        *param_6 = param_5;
        iVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      iVar1 = -0x7789fcfe;
    }
  }
LAB_566663e7:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_566663d2 @ 566663d2 ==== 
 * signature: undefined4 __stdcall FUN_566663d2(void)
 * body: 566663d2-566663d7
 */

undefined4 FUN_566663d2(void)

{
  return 1;
}



/* ==== FUN_566663d8 @ 566663d8 ==== 
 * signature: undefined4 __stdcall FUN_566663d8(void)
 * body: 566663d8-566663f7
 */

undefined4 FUN_566663d8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56666410 @ 56666410 ==== 
 * signature: int __cdecl FUN_56666410(int param_1, int param_2, float * param_3, uint param_4)
 * body: 56666410-56666800
 */

int __cdecl FUN_56666410(int param_1,int param_2,float *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  
  iVar5 = *(int *)(param_1 + 0x96a);
  iVar4 = iVar5 + 0x184;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar2 + 4) + 0x20) == 0) &&
     ((iVar7 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar7 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar2 + 0x1c) & 0x10000000) == 0) {
      if ((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 4) + 0x1c) & 0x10000000) == 0)) {
        if ((int *)**(int **)(iVar5 + 0x94) != (int *)0x0) {
          piVar6 = *(int **)**(int **)(iVar5 + 0x94);
          iVar2 = 0;
          piVar1 = piVar6 + 0x11;
          if (0 < *piVar1) {
            do {
              iVar7 = *(int *)(*(int *)(*piVar6 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar7 + 4) + 0x20) != 0) goto LAB_566664ce;
              if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) != 0) {
                iVar2 = -0x7789fe3e;
                goto LAB_566664d3;
              }
              piVar6 = piVar6 + 1;
              iVar2 = iVar2 + 1;
            } while (iVar2 < *piVar1);
          }
        }
        iVar2 = 0;
      }
      else {
        iVar2 = -0x7789fe3e;
      }
    }
    else {
      iVar2 = -0x7789fe3e;
    }
  }
  else {
LAB_566664ce:
    iVar2 = -0x7789fe52;
  }
LAB_566664d3:
  if ((iVar2 == 0) && (iVar2 = FUN_566660b0(param_1), iVar2 == 0)) {
    *(uint *)(iVar5 + 0x14c) = *(int *)(iVar5 + 0x14c) + param_4;
    if (*(uint *)(iVar5 + 0x120) < param_4) {
      iVar7 = (param_4 + 0x10) * 0x20;
      iVar2 = (**(code **)(param_1 + 0x982))(iVar5 + 0x11c,iVar7);
      if (iVar2 != 0) {
        return -0x7ff8fff2;
      }
      iVar2 = (**(code **)(param_1 + 0x982))(iVar5 + 0x128,iVar7);
      if (iVar2 != 0) {
        (**(code **)(param_1 + 0x982))(iVar5 + 0x11c,*(int *)(iVar5 + 0x120) << 5);
        return -0x7ff8fff2;
      }
      *(uint *)(iVar5 + 0x120) = param_4 + 0x10;
    }
    if (*(int *)(iVar5 + 0x340) != 0) {
      return -0x7789fd1d;
    }
    if ((param_2 == 1) || (param_2 == 2)) {
      iVar2 = *(int *)(param_1 + 0x54c);
      *(undefined4 *)(iVar5 + 0x158) = 0x20;
      *(undefined4 *)(iVar5 + 0x160) = 0x20;
      *(float **)(iVar5 + 0x154) = param_3;
      *(undefined4 *)(iVar5 + 0x15c) = *(undefined4 *)(iVar5 + 0x11c);
      *(undefined4 *)(iVar5 + 0x164) = *(undefined4 *)(iVar5 + 0x128);
      (**(code **)(iVar2 + 0x74))(*(undefined4 *)(iVar2 + 0x78),0xe,param_4,iVar5 + 0x150);
      uVar3 = *(uint *)(iVar5 + 0x170) | *(uint *)(iVar5 + 0x134);
      *(uint *)(iVar5 + 0x134) = uVar3;
      *(uint *)(iVar5 + 0x134) = (*(int *)(iVar5 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
      if (*(int *)(iVar5 + 0x16c) != 0) {
        return 0;
      }
      if (param_2 == 1) {
        iVar7 = *(int *)(param_1 + 0x28);
        *(undefined4 *)(iVar5 + 0x18c) = 0x20;
        *(undefined4 *)(iVar5 + 0x188) = *(undefined4 *)(iVar5 + 0x154);
        *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x15c);
        if (*(int *)(iVar7 + 0x70) != 0) {
          iVar5 = FUN_5666bd40(iVar7);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(iVar7 + 0x70) = 0;
        }
        iVar2 = (**(code **)(iVar2 + 0xbc))(*(undefined4 *)(iVar2 + 0xc0),0x17,param_4,iVar4);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x18c) = 0x20;
        *(undefined4 *)(iVar5 + 0x188) = *(undefined4 *)(iVar5 + 0x154);
        *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x15c);
        iVar2 = (**(code **)(iVar2 + 0xcc))(*(undefined4 *)(iVar2 + 0xd0),0x19,param_4,iVar4);
      }
    }
    else {
      if ((*(uint *)(param_1 + 0x9da) & 4) == 0) {
        *(undefined4 *)(iVar5 + 0x158) = 0x20;
        *(undefined4 *)(iVar5 + 0x160) = 0x20;
        *(float **)(iVar5 + 0x154) = param_3;
        *(undefined4 *)(iVar5 + 0x15c) = *(undefined4 *)(iVar5 + 0x11c);
        *(undefined4 *)(iVar5 + 0x164) = *(undefined4 *)(iVar5 + 0x128);
        FUN_56679540(param_1,param_3,param_4,iVar5 + 0x150);
        uVar3 = *(uint *)(iVar5 + 0x170) | *(uint *)(iVar5 + 0x134);
        *(uint *)(iVar5 + 0x134) = uVar3;
        *(uint *)(iVar5 + 0x134) = (*(int *)(iVar5 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
        if (*(int *)(iVar5 + 0x16c) != 0) {
          return 0;
        }
      }
      else if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
        FUN_56666100(iVar5 + 0x150,param_3,param_4);
      }
      if (*(char *)(param_1 + 0x28f) == 'x') {
        FUN_56666810(*(float **)(iVar5 + 0x11c),param_3,param_4);
      }
      else {
        pfVar8 = param_3;
        pfVar9 = *(float **)(iVar5 + 0x11c);
        for (iVar2 = (param_4 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
      }
      *(undefined4 *)(iVar5 + 0x194) = 0x20;
      *(undefined4 *)(iVar5 + 0x18c) = 0x20;
      *(float **)(iVar5 + 0x188) = param_3;
      *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x11c);
      iVar4 = (**(code **)(*(int *)(iVar5 + 8) + 0xcc))
                        (*(undefined4 *)(*(int *)(iVar5 + 8) + 0xd0),0x19,param_4,iVar4);
      iVar2 = 0;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_56666810 @ 56666810 ==== 
 * signature: undefined __cdecl FUN_56666810(float * param_1, float * param_2, int param_3)
 * body: 56666810-5666688a
 */

void __cdecl FUN_56666810(float *param_1,float *param_2,int param_3)

{
  if (param_3 != 0) {
    while( true ) {
      param_3 = param_3 + -1;
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      param_1[3] = param_2[3];
      *param_1 = *param_2 + 2048.0;
      param_1[1] = param_2[1] + 2048.0;
      param_1[2] = param_2[2] + 2.0;
      param_1[6] = param_2[6] + 768.0;
      if (param_3 == 0) break;
      param_1[7] = param_2[7] + 768.0;
      param_1 = param_1 + 8;
      param_2 = param_2 + 8;
    }
    param_1[7] = param_2[7] + 768.0;
  }
  return;
}



/* ==== FUN_56666890 @ 56666890 ==== 
 * signature: int __cdecl FUN_56666890(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 56666890-56666ed2
 */

int __cdecl FUN_56666890(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  undefined1 uStack_14;
  undefined1 uStack_13;
  ushort uStack_12;
  int local_10;
  int iStack_c;
  uint uStack_8;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar1 = *(int *)(param_1 + 0x96a);
  local_4 = 0;
  local_2 = 0;
  if ((*(int *)(iVar1 + 0x170) == 0) || ((param_2 == 3 && ((*(uint *)(param_1 + 0x9da) & 4) != 0))))
  {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  iStack_c = (**(code **)(param_1 + 0x976))(iVar1);
  if (iStack_c == 0) {
    iVar3 = (**(code **)(*(int *)(iVar1 + 0x20) + 8))(iVar1);
    if (iVar3 == 0) {
      iStack_c = FUN_566660b0(param_1);
      if (iStack_c == 0) {
        switch(param_3) {
        case 1:
          uStack_13 = 4;
          local_4 = (undefined2)param_4;
          uStack_12 = 1;
          uStack_14 = 1;
          *(uint *)(iVar1 + 0x144) = *(int *)(iVar1 + 0x144) + param_4;
          if (local_10 == 0) {
            FUN_56678440(param_1,*(int *)(iVar1 + 0x11c),*(int **)(iVar1 + 0x128),param_4);
          }
          else {
            (**(code **)(iVar1 + 0xa8))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),&local_4);
          }
          break;
        case 2:
          uVar8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_56687450 <= param_4 - uVar8) {
                uVar6 = DAT_56687450;
              }
              uVar5 = 0;
              if (uVar6 * 2 != 0) {
                do {
                  puVar2[uVar5] = (ushort)uVar5;
                  uVar5 = (uint)(ushort)((ushort)uVar5 + 1);
                } while (uVar5 < uVar6 * 2);
              }
              uStack_12 = (ushort)uVar6 & 0x7fff;
              uStack_14 = 2;
              uStack_13 = 4;
              if (local_10 == 0) {
                FUN_56679020(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,
                             (uint)uStack_12,param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xac))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uVar8 = uVar8 + DAT_56687450;
            } while (uVar8 < param_4);
          }
          break;
        case 3:
          uVar9 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          uStack_14 = 2;
          uStack_13 = 4;
          *(int *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + param_4;
          uVar7 = 0;
          if ((DAT_56687450 & 0x7fffffff) != 0) {
            do {
              uVar4 = uVar7 + 1;
              puVar2[uVar7] = uVar9;
              uVar9 = uVar9 + 1;
              uVar7 = uVar7 + 2;
              puVar2[uVar4] = uVar9;
            } while ((uint)uVar7 < DAT_56687450 * 2);
          }
          uVar8 = 0;
          if (param_4 != 0) {
            do {
              iVar3 = uVar8 * 0x20 + *(int *)(iVar1 + 0x11c);
              uVar6 = param_4 - uVar8;
              if ((DAT_56687450 & 0xffff) <= param_4 - uVar8) {
                uVar6 = DAT_56687450 & 0xffff;
              }
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56679020(param_1,iVar3,uVar8 * 0x10 + *(int *)(iVar1 + 0x128),puVar2,
                             uVar6 & 0xffff,param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xac))(iVar1,&uStack_14,iVar3,puVar2);
              }
              uVar8 = (uint)(ushort)((short)uVar8 + (short)DAT_56687450);
            } while (uVar8 < param_4);
          }
          break;
        case 4:
          uVar6 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          uVar8 = param_4;
          if (DAT_5668745c <= param_4) {
            uVar8 = DAT_5668745c;
          }
          if (uVar8 * 3 != 0) {
            do {
              puVar2[uVar6] = (ushort)uVar6;
              uVar6 = (uint)(ushort)((ushort)uVar6 + 1);
              uVar8 = param_4;
              if (DAT_5668745c <= param_4) {
                uVar8 = DAT_5668745c;
              }
            } while (uVar6 < uVar8 * 3);
          }
          uVar8 = 0;
          uStack_14 = 3;
          uStack_13 = 6;
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_5668745c <= param_4 - uVar8) {
                uVar6 = DAT_5668745c;
              }
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c) + uVar8 * 0x60,
                             *(int *)(iVar1 + 0x128) + uVar8 * 0x30,puVar2,uVar6 & 0xffff,3,param_2,
                             0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))
                          (iVar1,&uStack_14,*(int *)(iVar1 + 0x11c) + uVar8 * 0x60,puVar2);
              }
              uVar8 = uVar8 + DAT_5668745c;
            } while (uVar8 < param_4);
          }
          break;
        case 5:
          uVar9 = 0;
          uStack_8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar8 = param_4 - uStack_8;
              if (DAT_5668745c <= param_4 - uStack_8) {
                uVar8 = DAT_5668745c;
              }
              uVar4 = 0;
              uVar8 = uVar8 * 3;
              uVar7 = uVar9;
              if (uVar8 != 0) {
                do {
                  puVar2[uVar4] = uVar7;
                  puVar2[uVar4 + 1] = uVar7 + 1;
                  puVar2[uVar4 + 2] = uVar7 + 2;
                  uVar9 = uVar7 + 3;
                  uVar6 = (uint)(ushort)(uVar4 + 3);
                  if (uVar6 < uVar8) {
                    puVar2[uVar6] = puVar2[uVar6 - 2];
                    puVar2[uVar6 + 1] = uVar9;
                    uVar9 = uVar7 + 2;
                    puVar2[uVar6 + 2] = puVar2[uVar6 - 1];
                  }
                  uVar4 = uVar4 + 6;
                  uVar7 = uVar9;
                } while (uVar4 < uVar8);
              }
              uStack_14 = 3;
              uStack_13 = 6;
              uVar8 = (uVar8 & 0xffff) / 3;
              uStack_12 = (ushort)uVar8;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,uVar8,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uStack_8 = uStack_8 + DAT_5668745c;
            } while (uStack_8 < param_4);
          }
          break;
        case 6:
          uVar9 = 1;
          uVar8 = 0;
          puVar2 = *(ushort **)(param_1 + 0xa10);
          *(uint *)(iVar1 + 0x13c) = *(int *)(iVar1 + 0x13c) + param_4;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar8;
              if (DAT_5668745c <= param_4 - uVar8) {
                uVar6 = DAT_5668745c;
              }
              uVar6 = uVar6 * 3;
              uVar7 = 0;
              if (uVar6 != 0) {
                do {
                  uVar4 = uVar7 + 3;
                  puVar2[uVar7] = uVar9;
                  uVar9 = uVar9 + 1;
                  puVar2[uVar7 + 1] = uVar9;
                  puVar2[uVar7 + 2] = 0;
                  uVar7 = uVar4;
                } while (uVar4 < uVar6);
              }
              uStack_14 = 3;
              uStack_13 = 6;
              uVar6 = (uVar6 & 0xffff) / 3;
              uStack_12 = (ushort)uVar6;
              if (local_10 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar1 + 0x11c),*(int *)(iVar1 + 0x128),puVar2,uVar6,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar1 + 0xa0))(iVar1,&uStack_14,*(undefined4 *)(iVar1 + 0x11c),puVar2);
              }
              uVar8 = uVar8 + DAT_5668745c;
            } while (uVar8 < param_4);
          }
          break;
        default:
          iStack_c = -0x7789fd20;
        }
      }
    }
    else {
      iStack_c = -0x7ff8ffa9;
    }
    (**(code **)(*(int *)(iVar1 + 0x20) + 0xc))(iVar1);
  }
  (**(code **)(param_1 + 0x97a))(iVar1);
  return iStack_c;
}



/* ==== FUN_56666ef0 @ 56666ef0 ==== 
 * signature: int __stdcall FUN_56666ef0(int param_1, undefined4 param_2, int param_3, float * param_4, uint param_5, undefined4 param_6)
 * body: 56666ef0-56667010
 */

int FUN_56666ef0(int param_1,undefined4 param_2,int param_3,float *param_4,uint param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_56666290(param_1,param_2,param_3,param_4,param_5,&local_4);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x96a);
  *(undefined4 *)(param_1 + 0x9da) = param_6;
  iVar2 = FUN_56666410(param_1,param_3,param_4,param_5);
  if (iVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x16c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  iVar1 = FUN_56666890(param_1,param_3,param_2,local_4);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_56667020 @ 56667020 ==== 
 * signature: int __stdcall FUN_56667020(int param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, ushort * param_6, uint param_7, uint * param_8)
 * body: 56667020-56667045
 */

int FUN_56667020(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                ushort *param_6,uint param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566802e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  if ((param_5 == 0) || (param_7 == 0)) goto LAB_566671c7;
  if (*(int *)(param_1 + 0x38c) == 0) {
    iVar1 = -0x7789fd07;
    goto LAB_566671cc;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    iVar1 = -0x7789fcfe;
    goto LAB_566671cc;
  }
  if (param_5 < 0x10000) {
    switch(param_2) {
    case 2:
      if ((param_7 & 1) == 0) {
        uVar2 = param_7 >> 1;
LAB_566670fe:
        if (uVar2 < 0x10000) {
          if ((param_3 < 1) || (3 < param_3)) {
            iVar1 = -0x7789fd1f;
          }
          else if (param_1 == 0) {
            iVar1 = -0x7789ff7e;
          }
          else {
            uStack_8 = 0xffffffff;
            if (*(int *)(param_1 + 0x28) == 0) {
              iVar1 = -0x7789fd21;
            }
            else if (*(int *)(*(int *)(param_1 + 0x28) + 0x5c) == 0) {
              iVar1 = -0x7789fcfb;
            }
            else {
              uVar3 = 0;
              if (param_7 != 0) {
                do {
                  if (param_5 <= *param_6) goto LAB_566671c7;
                  param_6 = param_6 + 1;
                  uVar3 = uVar3 + 1;
                } while (uVar3 < param_7);
              }
              *param_8 = uVar2;
              if ((*(int *)(*(int *)(param_1 + 0x28) + 0x2c) == *(int *)(param_1 + 0x40)) ||
                 (iVar1 = FUN_5666c050(*(int *)(param_1 + 0x28)), iVar1 == 0)) {
                iVar1 = 0;
              }
              else {
                LeaveCriticalSection(DAT_56687464);
              }
            }
          }
          goto LAB_566671cc;
        }
      }
      break;
    case 3:
      if (param_7 != 1) {
        uVar2 = param_7 - 1;
        goto LAB_566670fe;
      }
      break;
    case 4:
      if (param_7 % 3 == 0) {
        uVar2 = param_7 / 3;
        goto LAB_566670fe;
      }
      break;
    case 5:
    case 6:
      if (2 < param_7) {
        uVar2 = param_7 - 2;
        goto LAB_566670fe;
      }
      break;
    default:
      iVar1 = -0x7789fd20;
      goto LAB_566671cc;
    }
  }
LAB_566671c7:
  iVar1 = -0x7ff8ffa9;
LAB_566671cc:
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}



/* ==== FUN_56667046 @ 56667046 ==== 
 * signature: int __stdcall FUN_56667046(void)
 * body: 56667046-566671b6
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

int FUN_56667046(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if ((in_ZF) || (uVar1 = *(uint *)(unaff_EBP + 0x20), uVar1 == 0)) goto LAB_566671c7;
  iVar2 = *(int *)(unaff_EBP + 8);
  if (*(int *)(iVar2 + 0x38c) == 0) {
    iVar2 = -0x7789fd07;
    goto LAB_566671cc;
  }
  if (*(int *)(iVar2 + 0x996) != 0) {
    iVar2 = -0x7789fcfe;
    goto LAB_566671cc;
  }
  if (*(uint *)(unaff_EBP + 0x18) < 0x10000) {
    switch(*(undefined4 *)(unaff_EBP + 0xc)) {
    case 2:
      if ((uVar1 & 1) == 0) {
        uVar3 = uVar1 >> 1;
LAB_566670fe:
        if (uVar3 < 0x10000) {
          if ((*(int *)(unaff_EBP + 0x10) < 1) || (3 < *(int *)(unaff_EBP + 0x10))) {
            iVar2 = -0x7789fd1f;
          }
          else {
            *(undefined4 *)(unaff_EBP + -4) = 0;
            if (iVar2 == 0) {
              iVar2 = -0x7789ff7e;
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            }
            else {
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              if (*(int *)(iVar2 + 0x28) == 0) {
                iVar2 = -0x7789fd21;
              }
              else if (*(int *)(*(int *)(iVar2 + 0x28) + 0x5c) == 0) {
                iVar2 = -0x7789fcfb;
              }
              else {
                uVar4 = 0;
                if (uVar1 != 0) {
                  puVar5 = *(ushort **)(unaff_EBP + 0x1c);
                  *(uint *)(unaff_EBP + -0x1c) = uVar3;
                  do {
                    if (*(uint *)(unaff_EBP + 0x18) <= (uint)*puVar5) goto LAB_566671c7;
                    puVar5 = puVar5 + 1;
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < uVar1);
                  uVar3 = *(uint *)(unaff_EBP + -0x1c);
                }
                **(uint **)(unaff_EBP + 0x24) = uVar3;
                if ((*(int *)(*(int *)(iVar2 + 0x28) + 0x2c) == *(int *)(iVar2 + 0x40)) ||
                   (iVar2 = FUN_5666c050(*(int *)(iVar2 + 0x28)), iVar2 == 0)) {
                  iVar2 = 0;
                }
                else {
                  LeaveCriticalSection(DAT_56687464);
                }
              }
            }
          }
          goto LAB_566671cc;
        }
      }
      break;
    case 3:
      if (uVar1 != 1) {
        uVar3 = uVar1 - 1;
        goto LAB_566670fe;
      }
      break;
    case 4:
      if (uVar1 % 3 == 0) {
        uVar3 = uVar1 / 3;
        goto LAB_566670fe;
      }
      break;
    case 5:
    case 6:
      if (2 < uVar1) {
        uVar3 = uVar1 - 2;
        goto LAB_566670fe;
      }
      break;
    default:
      iVar2 = -0x7789fd20;
      goto LAB_566671cc;
    }
  }
LAB_566671c7:
  iVar2 = -0x7ff8ffa9;
LAB_566671cc:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_566671b7 @ 566671b7 ==== 
 * signature: undefined4 __stdcall FUN_566671b7(void)
 * body: 566671b7-566671bc
 */

undefined4 FUN_566671b7(void)

{
  return 1;
}



/* ==== FUN_566671bd @ 566671bd ==== 
 * signature: undefined4 __stdcall FUN_566671bd(void)
 * body: 566671bd-566671dc
 */

undefined4 FUN_566671bd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56667200 @ 56667200 ==== 
 * signature: int __cdecl FUN_56667200(int param_1, int param_2, undefined4 param_3, ushort * param_4, uint param_5)
 * body: 56667200-56667704
 */

int __cdecl FUN_56667200(int param_1,int param_2,undefined4 param_3,ushort *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  uint uStack_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  ushort *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x96a);
  if ((*(int *)(iVar2 + 0x170) == 0) || ((param_2 == 3 && ((*(uint *)(param_1 + 0x9da) & 4) != 0))))
  {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  iStack_10 = (**(code **)(param_1 + 0x976))(iVar2);
  if (iStack_10 == 0) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2);
    if (iVar3 == 0) {
      iStack_10 = FUN_566660b0(param_1);
      if (iStack_10 == 0) {
        switch(param_3) {
        case 2:
          uStack_1c = 2;
          uStack_1b = 4;
          uStack_1a = (undefined2)param_5;
          *(uint *)(iVar2 + 0x140) = *(int *)(iVar2 + 0x140) + param_5;
          if (local_14 == 0) {
            FUN_56679020(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),param_4,
                         param_5 & 0xffff,param_2,0);
          }
          else {
            (**(code **)(iVar2 + 0xac))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),param_4);
          }
          break;
        case 3:
          iVar3 = 0;
          puVar8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 2;
          uStack_1b = 4;
          uStack_18 = 0;
          *(uint *)(iVar2 + 0x140) = *(int *)(iVar2 + 0x140) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_56687450 <= param_5 - uStack_18) {
                uVar5 = DAT_56687450;
              }
              uStack_1a = (undefined2)uVar5;
              uVar6 = 0;
              if ((uVar5 & 0xffff) * 2 != 1) {
                puVar4 = param_4 + iVar3;
                do {
                  puVar8[uVar6] = *puVar4;
                  puVar4 = puVar4 + 1;
                  iVar3 = iVar3 + 1;
                  puVar8[uVar6 + 1] = *puVar4;
                  uVar6 = uVar6 + 2;
                } while (uVar6 < (uVar5 & 0xffff) * 2 - 1);
              }
              if (local_14 == 0) {
                FUN_56679020(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puVar8,
                             uVar5 & 0xffff,param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xac))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puVar8);
              }
              uStack_18 = uStack_18 + DAT_56687450;
            } while (uStack_18 < param_5);
          }
          break;
        case 4:
          uStack_1c = 3;
          uStack_1b = 6;
          uStack_1a = (undefined2)param_5;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (local_14 == 0) {
            FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),param_4,
                         param_5 & 0xffff,3,param_2,0);
          }
          else {
            (**(code **)(iVar2 + 0xa0))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),param_4);
          }
          break;
        case 5:
          iVar3 = 0;
          uStack_18 = 0;
          puVar8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 3;
          uStack_1b = 6;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_5668745c <= param_5 - uStack_18) {
                uVar5 = DAT_5668745c;
              }
              uVar5 = uVar5 * 3;
              uVar6 = 0;
              iVar7 = iVar3;
              if (uVar5 != 0) {
                do {
                  puVar8[uVar6] = param_4[iVar7];
                  iVar3 = iVar7 + 3;
                  puVar8[uVar6 + 1] = param_4[iVar7 + 1];
                  puVar8[uVar6 + 2] = param_4[iVar7 + 2];
                  if (uVar6 + 3 < uVar5) {
                    iVar3 = iVar7 + 2;
                    puVar8[uVar6 + 3] = puVar8[uVar6 + 1];
                    puVar8[uVar6 + 4] = param_4[iVar7 + 3];
                    puVar8[uVar6 + 5] = puVar8[uVar6 + 2];
                  }
                  uVar6 = uVar6 + 6;
                  iVar7 = iVar3;
                } while (uVar6 < uVar5);
              }
              uVar5 = (uVar5 & 0xffff) / 3;
              uStack_1a = (undefined2)uVar5;
              if (local_14 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puVar8,uVar5,3,
                             param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xa0))(iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puVar8);
              }
              uStack_18 = uStack_18 + DAT_5668745c;
            } while (uStack_18 < param_5);
          }
          break;
        case 6:
          puStack_8 = *(ushort **)(param_1 + 0xa10);
          uStack_1c = 3;
          uStack_1b = 6;
          iStack_c = 1;
          uStack_18 = 0;
          *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + param_5;
          if (param_5 != 0) {
            do {
              uVar5 = param_5 - uStack_18;
              if (DAT_5668745c <= param_5 - uStack_18) {
                uVar5 = DAT_5668745c;
              }
              uVar5 = uVar5 * 3;
              if (uVar5 != 0) {
                uStack_4 = 3;
                puVar8 = param_4 + iStack_c;
                uVar6 = (uVar5 + 2) / 3;
                iStack_c = iStack_c + uVar6;
                puVar4 = puStack_8;
                do {
                  uVar1 = *puVar8;
                  puVar8 = puVar8 + 1;
                  *puVar4 = uVar1;
                  uVar6 = uVar6 - 1;
                  puVar4[1] = *puVar8;
                  puVar4[2] = *param_4;
                  puVar4 = puVar4 + 3;
                } while (uVar6 != 0);
              }
              uVar5 = (uVar5 & 0xffff) / 3;
              uStack_1a = (undefined2)uVar5;
              if (local_14 == 0) {
                FUN_56677d50(param_1,*(int *)(iVar2 + 0x11c),*(int *)(iVar2 + 0x128),puStack_8,uVar5
                             ,3,param_2,0);
              }
              else {
                (**(code **)(iVar2 + 0xa0))
                          (iVar2,&uStack_1c,*(undefined4 *)(iVar2 + 0x11c),puStack_8);
              }
              uStack_18 = uStack_18 + DAT_5668745c;
            } while (uStack_18 < param_5);
          }
          break;
        default:
          iStack_10 = -0x7789fd20;
        }
      }
    }
    else {
      iStack_10 = -0x7ff8ffa9;
    }
    (**(code **)(*(int *)(iVar2 + 0x20) + 0xc))(iVar2);
  }
  (**(code **)(param_1 + 0x97a))(iVar2);
  return iStack_10;
}



/* ==== FUN_56667720 @ 56667720 ==== 
 * signature: int __stdcall FUN_56667720(int * param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, ushort * param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, float * param_12, undefined4 param_13, ushort * param_14, undefined4 param_15, undefined4 param_16)
 * body: 56667720-566678d2
 */

int FUN_56667720(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                ushort *param_6,uint param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,float *param_12,undefined4 param_13,
                ushort *param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_56667020((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                       (uint *)&stack0xfffffffc);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  if (((param_3 == 1) || (param_3 == 2)) && (param_7 * 2 < param_5)) {
    iVar1 = FUN_566678e0(param_1,param_10,param_3,(int)param_12,param_5,param_14,param_7,param_16);
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  if ((*(char *)((int)param_1 + 0x28f) == 'x') && (0x400 < param_5)) {
    iVar1 = FUN_566678e0(param_1,param_10,param_3,(int)param_12,param_5,param_14,param_7,param_16);
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  iVar1 = *(int *)((int)param_1 + 0x96a);
  *(undefined4 *)((int)param_1 + 0x9da) = param_16;
  iVar2 = FUN_56666410((int)param_1,param_3,param_12,param_5);
  if (iVar2 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar2;
  }
  if (*(int *)(iVar1 + 0x16c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  iVar1 = FUN_56667200((int)param_1,param_3,param_10,param_14,param_7);
  LeaveCriticalSection(DAT_56687464);
  return iVar1;
}



/* ==== FUN_566678e0 @ 566678e0 ==== 
 * signature: int __cdecl FUN_566678e0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, ushort * param_6, uint param_7, undefined4 param_8)
 * body: 566678e0-56667e78
 */

int __cdecl
FUN_566678e0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            ushort *param_6,uint param_7,undefined4 param_8)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_14;
  undefined4 *local_10;
  int local_8;
  
  EnterCriticalSection(DAT_56687464);
  piVar11 = (int *)((int)param_1 + 0x9ba);
  if (*(int *)((int)param_1 + 0x9ba) == 0) {
    iVar3 = FUN_5666d310(piVar11,0x2000);
    if (iVar3 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return -0x7ff8fff2;
    }
    iVar3 = FUN_5666d310((int *)((int)param_1 + 0x9be),0x2000);
    if (iVar3 != 0) {
      FUN_5666d3a0(*piVar11);
      LeaveCriticalSection(DAT_56687464);
      return -0x7ff8fff2;
    }
    *(undefined4 *)((int)param_1 + 0x9ca) = 0x100;
    *(undefined4 *)((int)param_1 + 0x9d6) = 0x1000;
  }
  puVar2 = (undefined4 *)*piVar11;
  switch(param_2) {
  case 2:
    iVar3 = 0;
    uVar6 = param_7 >> 1;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0x7f < uVar7) {
          uVar7 = 0x80;
        }
        iVar10 = uVar7 * 2;
        if (iVar10 != 0) {
          uVar7 = iVar10 + 1U >> 1;
          puVar4 = puVar2;
          do {
            iVar9 = iVar3 + 1;
            puVar12 = (undefined4 *)((uint)param_6[iVar3] * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            iVar3 = iVar3 + 2;
            puVar12 = (undefined4 *)((uint)param_6[iVar9] * 0x20 + param_4);
            puVar13 = puVar4 + 8;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar4 = puVar4 + 0x10;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        iVar10 = (**(code **)(*param_1 + 0x74))(param_1,2,param_3,puVar2,iVar10,param_8);
        if (iVar10 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar10;
        }
        local_14 = local_14 + 0x80;
      } while (local_14 < uVar6);
    }
    break;
  case 3:
    uVar6 = param_7 - 1;
    local_10 = (undefined4 *)0x0;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        iVar3 = uVar7 + 1;
        if (iVar3 != 0) {
          puVar5 = param_6 + (int)local_10;
          local_10 = (undefined4 *)((int)local_10 + iVar3);
          puVar4 = puVar2;
          local_8 = iVar3;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar12 = (undefined4 *)((uint)uVar1 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar4 = puVar4 + 8;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,3,param_3,puVar2,iVar3,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xff;
      } while (local_14 < uVar6);
    }
    break;
  case 4:
    iVar3 = 0;
    uVar6 = param_7 / 3;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0x54 < uVar7) {
          uVar7 = 0x55;
        }
        iVar10 = uVar7 * 3;
        if (iVar10 != 0) {
          uVar7 = (iVar10 + 2U) / 3;
          iVar8 = iVar3;
          local_10 = puVar2;
          do {
            puVar4 = (undefined4 *)((uint)param_6[iVar8] * 0x20 + param_4);
            puVar12 = local_10;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            iVar3 = iVar8 + 3;
            puVar4 = (undefined4 *)((uint)param_6[iVar8 + 1] * 0x20 + param_4);
            puVar12 = local_10 + 8;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar4 = (undefined4 *)((uint)param_6[iVar8 + 2] * 0x20 + param_4);
            puVar12 = local_10 + 0x10;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            local_10 = local_10 + 0x18;
            uVar7 = uVar7 - 1;
            iVar8 = iVar3;
          } while (uVar7 != 0);
        }
        iVar10 = (**(code **)(*param_1 + 0x74))(param_1,4,param_3,puVar2,iVar10,param_8);
        if (iVar10 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar10;
        }
        local_14 = local_14 + 0x55;
      } while (local_14 < uVar6);
    }
    break;
  case 5:
    uVar6 = param_7 - 2;
    local_10 = (undefined4 *)0x0;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfd < uVar7) {
          uVar7 = 0xfe;
        }
        if (uVar7 != 0xfffffffe) {
          puVar5 = param_6 + (int)local_10;
          local_8 = uVar7 + 2;
          local_10 = (undefined4 *)(uVar7 + 2 + (int)local_10);
          puVar4 = puVar2;
          do {
            puVar12 = (undefined4 *)((uint)*puVar5 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar5 = puVar5 + 1;
            local_8 = local_8 + -1;
            puVar4 = puVar4 + 8;
          } while (local_8 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,5,param_3,puVar2,uVar7 + 2,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xfe;
      } while (local_14 < uVar6);
    }
    break;
  case 6:
    local_10 = (undefined4 *)0x1;
    local_14 = 0;
    uVar6 = param_7 - 2;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfd < uVar7) {
          uVar7 = 0xfe;
        }
        puVar4 = (undefined4 *)((uint)*param_6 * 0x20 + param_4);
        puVar12 = puVar2;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar12 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar12 = puVar12 + 1;
        }
        if (1 < uVar7 + 2) {
          puVar5 = param_6 + (int)local_10;
          iVar3 = uVar7 + 1;
          local_10 = (undefined4 *)((int)local_10 + iVar3);
          puVar4 = puVar2;
          do {
            puVar4 = puVar4 + 8;
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar12 = (undefined4 *)((uint)uVar1 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,6,param_3,puVar2,uVar7 + 2,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xfe;
      } while (local_14 < uVar6);
    }
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_56667e90 @ 56667e90 ==== 
 * signature: undefined4 __stdcall FUN_56667e90(int * param_1, char * param_2, int * param_3)
 * body: 56667e90-5666800c
 */

undefined4 FUN_56667e90(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566802f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666802e;
  }
  local_8 = 0xffffffff;
  piVar1 = (int *)param_1[1];
  iVar3 = 0x10;
  *param_3 = 0;
  uVar7 = false;
  pcVar6 = param_2;
  pcVar5 = "";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar7 = *pcVar6 == *pcVar5;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar7);
  if ((bool)uVar7) {
    (**(code **)(*param_1 + 4))(param_1);
    *param_3 = (int)piVar1;
  }
  else {
    iVar3 = 0x10;
    pcVar6 = param_2;
    piVar4 = piVar1 + 0xe4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar7 = *pcVar6 == (char)*piVar4;
      pcVar6 = pcVar6 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((bool)uVar7);
    if ((bool)uVar7) {
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar3 = 0x10;
      pcVar6 = &DAT_56680920;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar7 = *param_2 == *pcVar6;
        param_2 = param_2 + 1;
        pcVar6 = pcVar6 + 1;
      } while ((bool)uVar7);
      if ((bool)uVar7) {
        *param_3 = (int)piVar1;
      }
      else {
        *param_3 = (int)(piVar1 + 0x157);
      }
    }
    else {
      iVar3 = 0x10;
      pcVar6 = param_2;
      pcVar5 = "";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar7 = *pcVar6 == *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar7);
      pcVar6 = &DAT_56680920;
      iVar3 = 0x10;
      if ((bool)uVar7) {
        piVar4 = piVar1 + 0xe4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = (char)*piVar4 == *pcVar6;
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if ((bool)uVar7) {
          (**(code **)(*piVar1 + 4))(piVar1);
          *param_3 = (int)(piVar1 + 0x157);
          piVar4 = (int *)&DAT_56680910;
LAB_56667fce:
          piVar1[0xe4] = *piVar4;
          piVar1[0xe5] = piVar4[1];
          piVar1[0xe6] = piVar4[2];
          piVar1[0xe7] = piVar4[3];
        }
      }
      else {
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = *param_2 == *pcVar6;
          param_2 = param_2 + 1;
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if (!(bool)uVar7) {
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0x80004002;
          goto LAB_5666802e;
        }
        iVar3 = 0x10;
        piVar4 = piVar1 + 0xe4;
        pcVar6 = "";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          uVar7 = (char)*piVar4 == *pcVar6;
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar6 = pcVar6 + 1;
        } while ((bool)uVar7);
        if ((bool)uVar7) {
          (**(code **)(*piVar1 + 4))(piVar1);
          piVar4 = (int *)&DAT_56680920;
          *param_3 = (int)piVar1;
          goto LAB_56667fce;
        }
      }
    }
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_5666802e:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666800d @ 5666800d ==== 
 * signature: undefined4 __stdcall FUN_5666800d(void)
 * body: 5666800d-56668012
 */

undefined4 FUN_5666800d(void)

{
  return 1;
}



/* ==== FUN_56668013 @ 56668013 ==== 
 * signature: undefined4 __stdcall FUN_56668013(void)
 * body: 56668013-56668040
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668013(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668022;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668050 @ 56668050 ==== 
 * signature: int __stdcall FUN_56668050(int param_1)
 * body: 56668050-566680ac
 */

int FUN_56668050(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680308;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_566680ad @ 566680ad ==== 
 * signature: undefined4 __stdcall FUN_566680ad(void)
 * body: 566680ad-566680b2
 */

undefined4 FUN_566680ad(void)

{
  return 1;
}



/* ==== FUN_566680b3 @ 566680b3 ==== 
 * signature: undefined4 __stdcall FUN_566680b3(void)
 * body: 566680b3-566680dd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566680b3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566680c2;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566680e0 @ 566680e0 ==== 
 * signature: int __stdcall FUN_566680e0(int param_1)
 * body: 566680e0-5666826b
 */

int FUN_566680e0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  int *local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680318;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  piVar5 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  EnterCriticalSection(DAT_56687464);
  local_8 = 0xffffffff;
  piVar1 = *(int **)(param_1 + 4);
  iVar6 = piVar1[1] + -1;
  piVar1[1] = iVar6;
  if (iVar6 != 0) goto LAB_56668238;
  iVar2 = *piVar1;
  *(undefined4 *)((int)piVar1 + 0x996) = 0;
  piVar1[0xe3] = 0;
  while ((uVar3 = (piVar1[9] - (int)piVar1 == 0x20) - 1 & piVar1[9], uVar3 != 0 &&
         ((int)piVar1 - uVar3 != -0x20))) {
    (**(code **)(iVar2 + 0x1c))(piVar1,uVar3);
  }
  *piVar1 = 0;
  iVar2 = piVar1[5];
  while (iVar2 != 0) {
    FUN_5666a970((undefined4 *)piVar1[5]);
    iVar2 = piVar1[5];
  }
  iVar2 = piVar1[6];
  while (iVar2 != 0) {
    (**(code **)(*(int *)piVar1[6] + 8))((int *)piVar1[6]);
    iVar2 = piVar1[6];
  }
  iVar2 = piVar1[0xb];
  while (iVar2 != 0) {
    FUN_566696e0((undefined4 *)piVar1[0xb]);
    iVar2 = piVar1[0xb];
  }
  if (piVar1[4] != 0) {
    *(int *)(piVar1[4] + 0xc) = piVar1[3];
  }
  *(int *)piVar1[3] = piVar1[4];
  piVar1[4] = 0;
  piVar1[3] = 0;
  *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
  iVar2 = *(int *)((int)piVar1 + 0x972);
  if (iVar2 == 0) {
    iVar2 = *(int *)piVar1[0x153];
    piVar4 = *(int **)(iVar2 + 0x28);
    if ((int *)piVar1[0x154] != piVar4) goto LAB_5666821b;
  }
  else {
    piVar4 = *(int **)(iVar2 + 0x28);
    if ((int *)piVar1[0x154] != piVar4) {
LAB_5666821b:
      local_24 = *(int **)(iVar2 + 0x2c);
      local_20 = *(int **)(iVar2 + 0x30);
      piVar5 = piVar4;
    }
  }
  (**(code **)(piVar1[0xd] + 4))(piVar1,0);
  FUN_5666d3a0((int)piVar1);
LAB_56668238:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar6;
}



/* ==== FUN_5666826c @ 5666826c ==== 
 * signature: undefined4 __stdcall FUN_5666826c(void)
 * body: 5666826c-56668271
 */

undefined4 FUN_5666826c(void)

{
  return 1;
}



/* ==== FUN_56668272 @ 56668272 ==== 
 * signature: undefined4 __stdcall FUN_56668272(void)
 * body: 56668272-5666829c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668272(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668281;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566682a0 @ 566682a0 ==== 
 * signature: undefined4 __stdcall FUN_566682a0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 566682a0-5666834c
 */

undefined4 FUN_566682a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680328;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    *param_3 = 0;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x550);
    uVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666834d @ 5666834d ==== 
 * signature: undefined4 __stdcall FUN_5666834d(void)
 * body: 5666834d-56668352
 */

undefined4 FUN_5666834d(void)

{
  return 1;
}



/* ==== FUN_56668353 @ 56668353 ==== 
 * signature: undefined4 __stdcall FUN_56668353(void)
 * body: 56668353-56668380
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668353(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668362;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668390 @ 56668390 ==== 
 * signature: undefined4 __stdcall FUN_56668390(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 56668390-56668439
 */

undefined4 FUN_56668390(int param_1,undefined4 param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680338;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    *param_3 = 0;
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x550))
                      (*(undefined4 **)(param_1 + 0x550),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666843a @ 5666843a ==== 
 * signature: undefined4 __stdcall FUN_5666843a(void)
 * body: 5666843a-5666843f
 */

undefined4 FUN_5666843a(void)

{
  return 1;
}



/* ==== FUN_56668440 @ 56668440 ==== 
 * signature: undefined4 __stdcall FUN_56668440(void)
 * body: 56668440-5666846d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668440(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666844f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668470 @ 56668470 ==== 
 * signature: undefined4 __stdcall FUN_56668470(int param_1)
 * body: 56668470-566684ec
 */

undefined4 FUN_56668470(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680348;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x550);
    uVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_566684ed @ 566684ed ==== 
 * signature: undefined4 __stdcall FUN_566684ed(void)
 * body: 566684ed-566684f2
 */

undefined4 FUN_566684ed(void)

{
  return 1;
}



/* ==== FUN_566684f3 @ 566684f3 ==== 
 * signature: undefined4 __stdcall FUN_566684f3(void)
 * body: 566684f3-5666851d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566684f3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668502;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56668520 @ 56668520 ==== 
 * signature: undefined4 __stdcall FUN_56668520(int param_1)
 * body: 56668520-56668599
 */

undefined4 FUN_56668520(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680358;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x550) + 4))(*(int **)(param_1 + 0x550));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666859a @ 5666859a ==== 
 * signature: undefined4 __stdcall FUN_5666859a(void)
 * body: 5666859a-5666859f
 */

undefined4 FUN_5666859a(void)

{
  return 1;
}



/* ==== FUN_566685a0 @ 566685a0 ==== 
 * signature: undefined4 __stdcall FUN_566685a0(void)
 * body: 566685a0-566685ca
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566685a0(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566685af;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566685d0 @ 566685d0 ==== 
 * signature: undefined4 __stdcall FUN_566685d0(int param_1)
 * body: 566685d0-5666864c
 */

undefined4 FUN_566685d0(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680368;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x550);
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666864d @ 5666864d ==== 
 * signature: undefined4 __stdcall FUN_5666864d(void)
 * body: 5666864d-56668652
 */

undefined4 FUN_5666864d(void)

{
  return 1;
}



/* ==== FUN_56668653 @ 56668653 ==== 
 * signature: undefined4 __stdcall FUN_56668653(void)
 * body: 56668653-5666867d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668653(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668662;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56668680 @ 56668680 ==== 
 * signature: undefined4 __stdcall FUN_56668680(int param_1)
 * body: 56668680-566686f9
 */

undefined4 FUN_56668680(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680378;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x550) + 8))(*(int **)(param_1 + 0x550));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566686fa @ 566686fa ==== 
 * signature: undefined4 __stdcall FUN_566686fa(void)
 * body: 566686fa-566686ff
 */

undefined4 FUN_566686fa(void)

{
  return 1;
}



/* ==== FUN_56668700 @ 56668700 ==== 
 * signature: undefined4 __stdcall FUN_56668700(void)
 * body: 56668700-5666872a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668700(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666870f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56668730 @ 56668730 ==== 
 * signature: undefined4 __stdcall FUN_56668730(int * param_1, char * param_2, undefined4 * param_3)
 * body: 56668730-566687d2
 */

undefined4 FUN_56668730(int *param_1,char *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680388;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) {
      uVar1 = 0x80070057;
    }
    else {
      iVar2 = 0x10;
      *param_3 = 0;
      bVar5 = false;
      pcVar3 = param_2;
      pcVar4 = "";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = &DAT_56680950;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *param_2 == *pcVar3;
          param_2 = param_2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar5);
        if (!bVar5) {
          uVar1 = 0x80004002;
          goto LAB_566687e8;
        }
      }
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = param_1;
      uVar1 = 0;
    }
  }
LAB_566687e8:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566687d3 @ 566687d3 ==== 
 * signature: undefined4 __stdcall FUN_566687d3(void)
 * body: 566687d3-566687d8
 */

undefined4 FUN_566687d3(void)

{
  return 1;
}



/* ==== FUN_566687d9 @ 566687d9 ==== 
 * signature: undefined4 __stdcall FUN_566687d9(void)
 * body: 566687d9-566687fa
 */

undefined4 FUN_566687d9(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668800 @ 56668800 ==== 
 * signature: int __stdcall FUN_56668800(int param_1)
 * body: 56668800-56668872
 */

int FUN_56668800(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680398;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56668873 @ 56668873 ==== 
 * signature: undefined4 __stdcall FUN_56668873(void)
 * body: 56668873-56668878
 */

undefined4 FUN_56668873(void)

{
  return 1;
}



/* ==== FUN_56668879 @ 56668879 ==== 
 * signature: undefined4 __stdcall FUN_56668879(void)
 * body: 56668879-566688a3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668879(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668888;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566688b0 @ 566688b0 ==== 
 * signature: int __stdcall FUN_566688b0(undefined4 * param_1)
 * body: 566688b0-566689ba
 */

int FUN_566688b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566803a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar3 = param_1[1] + -1;
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      *param_1 = 0;
      iVar2 = param_1[5];
      if (iVar2 != 0) {
        piVar1 = param_1 + 6;
        if (iVar2 - param_1[7] == -0x24) {
          *(int *)(iVar2 + 0x24) = *piVar1;
        }
        else {
          *(int *)(param_1[7] + 0x18) = *piVar1;
        }
        if (param_1[5] - *piVar1 == -0x24) {
          *(undefined4 *)(param_1[5] + 0x28) = param_1[7];
        }
        else {
          *(undefined4 *)(*piVar1 + 0x1c) = param_1[7];
        }
        param_1[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1[5] + 0x20) = *(int *)(param_1[5] + 0x20) + -1;
        *(undefined4 *)(param_1[5] + 0x70) = 1;
      }
      if (param_1[4] != 0) {
        *(undefined4 *)(param_1[4] + 0xc) = param_1[3];
      }
      *(undefined4 *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_566689bb @ 566689bb ==== 
 * signature: undefined4 __stdcall FUN_566689bb(void)
 * body: 566689bb-566689c0
 */

undefined4 FUN_566689bb(void)

{
  return 1;
}



/* ==== FUN_566689c1 @ 566689c1 ==== 
 * signature: undefined4 __stdcall FUN_566689c1(void)
 * body: 566689c1-566689eb
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566689c1(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566689d0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566689f0 @ 566689f0 ==== 
 * signature: undefined4 __stdcall FUN_566689f0(void)
 * body: 566689f0-566689f7
 */

undefined4 FUN_566689f0(void)

{
  return 0x88760005;
}



/* ==== FUN_56668a00 @ 56668a00 ==== 
 * signature: undefined __cdecl FUN_56668a00(int param_1)
 * body: 56668a00-56668bf4
 */

void __cdecl FUN_56668a00(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x20) == 0x4c) {
    *piVar1 = 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
  }
  else {
    *piVar1 = 2;
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x6c);
  }
  puVar3 = (uint *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x40);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  FUN_56662990((float *)(param_1 + 0xa4));
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x50);
  *(float *)(param_1 + 0x88) =
       (*(float *)(param_1 + 0x30) * 29.0 +
       *(float *)(param_1 + 0x28) * 77.0 + *(float *)(param_1 + 0x2c) * 150.0) * 0.00390625;
  if (*(int *)(param_1 + 0x24) == 2) {
    fVar4 = (float10)fcos((float10)*(float *)(param_1 + 100) * (float10)0.5);
    *(float *)(param_1 + 0xf8) = (float)fVar4;
    fVar4 = (float10)fcos((float10)*(float *)(param_1 + 0x68) * (float10)0.5);
    if (*piVar1 == 1) {
      *(float *)(param_1 + 0xfc) = (float)fVar4;
      if (*(float *)(param_1 + 0xf8) <= *(float *)(param_1 + 0xfc)) {
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
      else {
        if (DAT_5668519c == 0) {
          fVar4 = (float10)1.0 /
                  ((float10)*(float *)(param_1 + 0xf8) - (float10)*(float *)(param_1 + 0xfc));
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          fVar4 = extraout_ST0;
        }
        *(float *)(param_1 + 0xe8) = (float)fVar4;
      }
    }
    else {
      *(float *)(param_1 + 0xfc) = (float)fVar4;
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x54);
    }
  }
  if (*piVar1 != 1) {
    if ((*(uint *)(param_1 + 0xec) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x10000;
    }
    if ((*(uint *)(param_1 + 0xf0) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x20000;
    }
    if ((*(uint *)(param_1 + 0xf4) & 0x7fffffff) != 0) {
      *puVar3 = *puVar3 | 0x40000;
    }
    if (*(int *)(param_1 + 0xe8) == 0x3f800000) {
      *puVar3 = *puVar3 | 0x80000;
    }
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x70) = 1;
  }
  return;
}



/* ==== FUN_56668c00 @ 56668c00 ==== 
 * signature: int __stdcall FUN_56668c00(int param_1, undefined4 * param_2, int param_3)
 * body: 56668c00-56668c5b
 */

int FUN_56668c00(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566803f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56668c90(*(int *)(param_1 + 4),param_2,param_3);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56668c5c @ 56668c5c ==== 
 * signature: undefined4 __stdcall FUN_56668c5c(void)
 * body: 56668c5c-56668c61
 */

undefined4 FUN_56668c5c(void)

{
  return 1;
}



/* ==== FUN_56668c62 @ 56668c62 ==== 
 * signature: undefined4 __stdcall FUN_56668c62(void)
 * body: 56668c62-56668c83
 */

undefined4 FUN_56668c62(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668c90 @ 56668c90 ==== 
 * signature: int __stdcall FUN_56668c90(int param_1, undefined4 * param_2, int param_3)
 * body: 56668c90-56668cb5
 */

int FUN_56668c90(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_56680408;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc8;
  if (param_3 == 0) {
    EnterCriticalSection(DAT_56687464);
    uStack_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff7e;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uStack_8 = 0xffffffff;
      *param_2 = 0;
      iVar1 = FUN_5666d310((int *)&puStack_20,0x104);
      if (iVar1 == 0) {
        puVar2 = puStack_20;
        for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        *puStack_20 = &PTR_FUN_56681498;
        puStack_20[1] = 1;
        iVar1 = FUN_56668df0(param_1,(int)puStack_20);
        if (iVar1 == 0) {
          *param_2 = puStack_20;
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
        }
        else {
          FUN_5666d3a0((int)puStack_20);
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8fff2;
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}



/* ==== FUN_56668cb6 @ 56668cb6 ==== 
 * signature: int __stdcall FUN_56668cb6(void)
 * body: 56668cb6-56668db2
 */

int FUN_56668cb6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_56687464);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(unaff_EBP + 8);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      piVar1 = *(int **)(unaff_EBP + 0xc);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ff8ffa9;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *piVar1 = 0;
        iVar3 = FUN_5666d310((int *)(unaff_EBP + -0x1c),0x104);
        if (iVar3 == 0) {
          puVar4 = *(undefined4 **)(unaff_EBP + -0x1c);
          for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          **(undefined4 **)(unaff_EBP + -0x1c) = &PTR_FUN_56681498;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4) = 1;
          iVar2 = FUN_56668df0(iVar2,*(int *)(unaff_EBP + -0x1c));
          if (iVar2 == 0) {
            *piVar1 = *(int *)(unaff_EBP + -0x1c);
            LeaveCriticalSection(DAT_56687464);
            iVar2 = 0;
          }
          else {
            FUN_5666d3a0(*(int *)(unaff_EBP + -0x1c));
            LeaveCriticalSection(DAT_56687464);
          }
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          iVar2 = -0x7ff8fff2;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_56668db3 @ 56668db3 ==== 
 * signature: undefined4 __stdcall FUN_56668db3(void)
 * body: 56668db3-56668db8
 */

undefined4 FUN_56668db3(void)

{
  return 1;
}



/* ==== FUN_56668db9 @ 56668db9 ==== 
 * signature: undefined4 __stdcall FUN_56668db9(void)
 * body: 56668db9-56668de6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56668db9(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56668dc8;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56668df0 @ 56668df0 ==== 
 * signature: undefined4 __cdecl FUN_56668df0(int param_1, int param_2)
 * body: 56668df0-56668e22
 */

undefined4 __cdecl FUN_56668df0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  piVar1 = (int *)(param_1 + 0x1c);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return 0;
}



/* ==== FUN_56668e30 @ 56668e30 ==== 
 * signature: undefined4 __stdcall FUN_56668e30(int param_1, uint * param_2)
 * body: 56668e30-56669071
 */

undefined4 FUN_56668e30(int param_1,uint *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680418;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (uint *)0x0) ||
          ((*param_2 != 0x4c && ((param_2 == (uint *)0x0 || (*param_2 != 0x50)))))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    uVar3 = *param_2;
    if (uVar3 == 0x50) {
      uVar2 = param_2[1];
      if ((((uVar2 != 1) && (uVar2 != 2)) && (uVar2 != 3)) && (uVar2 != 4)) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x80070057;
        goto LAB_56669094;
      }
      if ((0x80000000 < param_2[0xc]) || (1.8446743e+19 < (float)param_2[0xc])) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x80070057;
        goto LAB_56669094;
      }
      if ((uVar2 == 2) || (uVar2 == 3)) {
        if ((int)((float)param_2[0xb] * (float)param_2[0xb] +
                 (float)param_2[10] * (float)param_2[10] + (float)param_2[9] * (float)param_2[9]) <
            0x3727c5ac) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x80070057;
          goto LAB_56669094;
        }
        if (uVar2 == 2) {
          if (0x80000000 < param_2[0x12]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if (0x40490fdb < (int)param_2[0x12]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if (0x80000000 < param_2[0x11]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
          if ((float)param_2[0x12] < (float)param_2[0x11]) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80070057;
            goto LAB_56669094;
          }
        }
      }
    }
    local_8 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x20);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar4 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar4 = (uint *)((int)puVar4 + 1);
    }
    FUN_56668a00(param_1);
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
LAB_56669094:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== SEH_filter_56669072 @ 56669072 ==== 
 * signature: undefined SEH_filter_56669072(void)
 * body: 56669072-56669077
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_56669072(void)

{
  return 1;
}



/* ==== SEH_handler_56669078 @ 56669078 ==== 
 * signature: undefined SEH_handler_56669078(void)
 * body: 56669078-566690a6
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_56669078(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669087;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566690b0 @ 566690b0 ==== 
 * signature: undefined4 __stdcall FUN_566690b0(int param_1, int * param_2)
 * body: 566690b0-56669164
 */

undefined4 FUN_566690b0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680428;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) ||
          ((*param_2 != 0x4c && ((param_2 == (int *)0x0 || (*param_2 != 0x50)))))) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar3 = *(uint *)(param_1 + 0x20);
    piVar4 = (int *)(param_1 + 0x20);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *piVar4;
      piVar4 = piVar4 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)param_2 = (char)*piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
      param_2 = (int *)((int)param_2 + 1);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56669165 @ 56669165 ==== 
 * signature: undefined4 __stdcall FUN_56669165(void)
 * body: 56669165-5666916a
 */

undefined4 FUN_56669165(void)

{
  return 1;
}



/* ==== FUN_5666916b @ 5666916b ==== 
 * signature: undefined4 __stdcall FUN_5666916b(void)
 * body: 5666916b-56669198
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666916b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666917a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566691a0 @ 566691a0 ==== 
 * signature: undefined4 __stdcall FUN_566691a0(int param_1, char * param_2, undefined4 * param_3)
 * body: 566691a0-56669242
 */

undefined4 FUN_566691a0(int param_1,char *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680438;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56669280(*(int **)(param_1 + 4),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56669243 @ 56669243 ==== 
 * signature: undefined4 __stdcall FUN_56669243(void)
 * body: 56669243-56669248
 */

undefined4 FUN_56669243(void)

{
  return 1;
}



/* ==== FUN_56669249 @ 56669249 ==== 
 * signature: undefined4 __stdcall FUN_56669249(void)
 * body: 56669249-56669276
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669249(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669258;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669280 @ 56669280 ==== 
 * signature: undefined4 __stdcall FUN_56669280(int * param_1, char * param_2, undefined4 * param_3)
 * body: 56669280-56669390
 */

undefined4 FUN_56669280(int *param_1,char *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680448;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    bVar5 = param_3 == (undefined4 *)0x0;
    if (bVar5) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      *param_3 = 0;
      local_8 = 0xffffffff;
      iVar2 = 0x10;
      pcVar3 = param_2;
      pcVar4 = "";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = param_2;
        pcVar4 = &DAT_56680970;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (!bVar5) {
          iVar2 = 0x10;
          pcVar3 = &DAT_56680960;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *param_2 == *pcVar3;
            param_2 = param_2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar5);
          if (bVar5) {
            (**(code **)(*param_1 + 4))(param_1);
            *param_3 = param_1 + 3;
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0;
          }
          else {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80004002;
          }
          goto LAB_566693b2;
        }
      }
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = param_1;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
LAB_566693b2:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56669391 @ 56669391 ==== 
 * signature: undefined4 __stdcall FUN_56669391(void)
 * body: 56669391-56669396
 */

undefined4 FUN_56669391(void)

{
  return 1;
}



/* ==== FUN_56669397 @ 56669397 ==== 
 * signature: undefined4 __stdcall FUN_56669397(void)
 * body: 56669397-566693c4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669397(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566693a6;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566693d0 @ 566693d0 ==== 
 * signature: int __stdcall FUN_566693d0(int param_1)
 * body: 566693d0-56669446
 */

int FUN_566693d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680458;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56669480(*(int *)(param_1 + 4));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56669447 @ 56669447 ==== 
 * signature: undefined4 __stdcall FUN_56669447(void)
 * body: 56669447-5666944c
 */

undefined4 FUN_56669447(void)

{
  return 1;
}



/* ==== FUN_5666944d @ 5666944d ==== 
 * signature: undefined4 __stdcall FUN_5666944d(void)
 * body: 5666944d-56669477
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666944d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666945c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56669480 @ 56669480 ==== 
 * signature: int __stdcall FUN_56669480(int param_1)
 * body: 56669480-566694f2
 */

int FUN_56669480(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680468;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_566694f3 @ 566694f3 ==== 
 * signature: undefined4 __stdcall FUN_566694f3(void)
 * body: 566694f3-566694f8
 */

undefined4 FUN_566694f3(void)

{
  return 1;
}



/* ==== FUN_566694f9 @ 566694f9 ==== 
 * signature: undefined4 __stdcall FUN_566694f9(void)
 * body: 566694f9-56669523
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566694f9(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669508;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_56669530 @ 56669530 ==== 
 * signature: int __stdcall FUN_56669530(int param_1)
 * body: 56669530-566695a6
 */

int FUN_56669530(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680478;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_566695e0(*(undefined4 **)(param_1 + 4));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_566695a7 @ 566695a7 ==== 
 * signature: undefined4 __stdcall FUN_566695a7(void)
 * body: 566695a7-566695ac
 */

undefined4 FUN_566695a7(void)

{
  return 1;
}



/* ==== FUN_566695ad @ 566695ad ==== 
 * signature: undefined4 __stdcall FUN_566695ad(void)
 * body: 566695ad-566695d7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566695ad(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566695bc;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566695e0 @ 566695e0 ==== 
 * signature: int __stdcall FUN_566695e0(undefined4 * param_1)
 * body: 566695e0-566696a6
 */

int FUN_566695e0(undefined4 *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680488;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    if (iVar2 == 0) {
      *param_1 = 0;
      iVar1 = param_1[7];
      while (iVar1 != 0) {
        FUN_566696e0((undefined4 *)param_1[7]);
        iVar1 = param_1[7];
      }
      if (param_1[6] != 0) {
        *(undefined4 *)(param_1[6] + 0x14) = param_1[5];
      }
      *(undefined4 *)param_1[5] = param_1[6];
      param_1[6] = 0;
      param_1[5] = 0;
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_566696a7 @ 566696a7 ==== 
 * signature: undefined4 __stdcall FUN_566696a7(void)
 * body: 566696a7-566696ac
 */

undefined4 FUN_566696a7(void)

{
  return 1;
}



/* ==== FUN_566696ad @ 566696ad ==== 
 * signature: undefined4 __stdcall FUN_566696ad(void)
 * body: 566696ad-566696d7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566696ad(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566696bc;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_566696e0 @ 566696e0 ==== 
 * signature: undefined __cdecl FUN_566696e0(undefined4 * param_1)
 * body: 566696e0-56669757
 */

void __cdecl FUN_566696e0(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1[4] != 0) && (iVar1 = *(int *)(param_1[4] + 0x54c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x1fc))(*(undefined4 *)(iVar1 + 0x200),0x3f,param_1[6],0);
  }
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 8) = param_1[2];
  }
  *(undefined4 *)param_1[2] = param_1[3];
  param_1[3] = 0;
  param_1[2] = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_5666d3a0((int)param_1);
  return;
}



/* ==== FUN_56669760 @ 56669760 ==== 
 * signature: undefined4 __stdcall FUN_56669760(void)
 * body: 56669760-56669767
 */

undefined4 FUN_56669760(void)

{
  return 0x88760005;
}



/* ==== FUN_56669770 @ 56669770 ==== 
 * signature: int __stdcall FUN_56669770(int param_1, int * param_2, int param_3)
 * body: 56669770-566697ec
 */

int FUN_56669770(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680498;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56669820(*(int *)(param_1 + 4),&local_20,param_3);
    if (iVar1 == 0) {
      *param_2 = local_20 + 0xc;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_566697ed @ 566697ed ==== 
 * signature: undefined4 __stdcall FUN_566697ed(void)
 * body: 566697ed-566697f2
 */

undefined4 FUN_566697ed(void)

{
  return 1;
}



/* ==== FUN_566697f3 @ 566697f3 ==== 
 * signature: undefined4 __stdcall FUN_566697f3(void)
 * body: 566697f3-56669814
 */

undefined4 FUN_566697f3(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669820 @ 56669820 ==== 
 * signature: int __stdcall FUN_56669820(int param_1, undefined4 * param_2, int param_3)
 * body: 56669820-56669845
 */

int FUN_56669820(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_566804a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc8;
  if (param_3 == 0) {
    EnterCriticalSection(DAT_56687464);
    uStack_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff7e;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uStack_8 = 0xffffffff;
      *param_2 = 0;
      iVar1 = FUN_5666d310((int *)&puStack_20,0x74);
      if (iVar1 == 0) {
        puVar2 = puStack_20;
        for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        *puStack_20 = &PTR_FUN_566814d8;
        puStack_20[3] = &PTR_FUN_566814b0;
        puStack_20[4] = puStack_20;
        puStack_20[1] = 1;
        puStack_20[7] = 0;
        iVar1 = FUN_566699a0(param_1,(int)puStack_20);
        if (iVar1 == 0) {
          *param_2 = puStack_20;
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
        }
        else {
          FUN_5666d3a0((int)puStack_20);
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8fff2;
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}



/* ==== FUN_56669846 @ 56669846 ==== 
 * signature: int __stdcall FUN_56669846(void)
 * body: 56669846-5666995c
 */

int FUN_56669846(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_56687464);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(unaff_EBP + 8);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      piVar1 = *(int **)(unaff_EBP + 0xc);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ff8ffa9;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *piVar1 = 0;
        iVar3 = FUN_5666d310((int *)(unaff_EBP + -0x1c),0x74);
        if (iVar3 == 0) {
          puVar4 = *(undefined4 **)(unaff_EBP + -0x1c);
          for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          **(undefined4 **)(unaff_EBP + -0x1c) = &PTR_FUN_566814d8;
          *(undefined ***)(*(int *)(unaff_EBP + -0x1c) + 0xc) = &PTR_FUN_566814b0;
          *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x10) = *(int *)(unaff_EBP + -0x1c);
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4) = 1;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x1c) = 0;
          iVar2 = FUN_566699a0(iVar2,*(int *)(unaff_EBP + -0x1c));
          if (iVar2 == 0) {
            *piVar1 = *(int *)(unaff_EBP + -0x1c);
            LeaveCriticalSection(DAT_56687464);
            iVar2 = 0;
          }
          else {
            FUN_5666d3a0(*(int *)(unaff_EBP + -0x1c));
            LeaveCriticalSection(DAT_56687464);
          }
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          iVar2 = -0x7ff8fff2;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_5666995d @ 5666995d ==== 
 * signature: undefined4 __stdcall FUN_5666995d(void)
 * body: 5666995d-56669962
 */

undefined4 FUN_5666995d(void)

{
  return 1;
}



/* ==== FUN_56669963 @ 56669963 ==== 
 * signature: undefined4 __stdcall FUN_56669963(void)
 * body: 56669963-56669990
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669963(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669972;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566699a0 @ 566699a0 ==== 
 * signature: undefined4 __cdecl FUN_566699a0(int param_1, int param_2)
 * body: 566699a0-566699d2
 */

undefined4 __cdecl FUN_566699a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  piVar1 = (int *)(param_1 + 0x24);
  *(int *)(param_2 + 0x18) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0x14) = param_2 + 0x18;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0x14) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 0;
}



/* ==== FUN_566699e0 @ 566699e0 ==== 
 * signature: int __stdcall FUN_566699e0(int param_1, int * param_2)
 * body: 566699e0-56669a60
 */

int FUN_566699e0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804b8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56669aa0(*(int *)(param_1 + 4),param_2);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56669a61 @ 56669a61 ==== 
 * signature: undefined4 __stdcall FUN_56669a61(void)
 * body: 56669a61-56669a66
 */

undefined4 FUN_56669a61(void)

{
  return 1;
}



/* ==== FUN_56669a67 @ 56669a67 ==== 
 * signature: undefined4 __stdcall FUN_56669a67(void)
 * body: 56669a67-56669a94
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669a67(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669a76;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669aa0 @ 56669aa0 ==== 
 * signature: int __stdcall FUN_56669aa0(int param_1, int * param_2)
 * body: 56669aa0-56669bb0
 */

int FUN_56669aa0(int param_1,int *param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (bVar5 = *param_2 == 0x50, !bVar5)) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = 0x50;
    pcVar3 = (char *)(param_1 + 0x20);
    piVar4 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == (char)*piVar4;
      pcVar3 = pcVar3 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (bVar5);
    if (!bVar5) {
      iVar1 = *(int *)(param_1 + 0x1c);
      piVar4 = (int *)(param_1 + 0x20);
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *param_2;
        param_2 = param_2 + 1;
        piVar4 = piVar4 + 1;
      }
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 0x54c);
        iVar2 = (**(code **)(iVar2 + 0x20c))
                          (*(undefined4 *)(iVar2 + 0x210),0x41,*(undefined4 *)(iVar1 + 0x18),
                           param_1 + 0x20);
        if (iVar2 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56669bd2;
        }
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar2 = 0;
  }
LAB_56669bd2:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_56669bb1 @ 56669bb1 ==== 
 * signature: undefined4 __stdcall FUN_56669bb1(void)
 * body: 56669bb1-56669bb6
 */

undefined4 FUN_56669bb1(void)

{
  return 1;
}



/* ==== FUN_56669bb7 @ 56669bb7 ==== 
 * signature: undefined4 __stdcall FUN_56669bb7(void)
 * body: 56669bb7-56669be4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669bb7(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669bc6;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669bf0 @ 56669bf0 ==== 
 * signature: undefined4 __stdcall FUN_56669bf0(int param_1, int * param_2)
 * body: 56669bf0-56669c70
 */

undefined4 FUN_56669bf0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = FUN_56669cb0(*(int *)(param_1 + 4),param_2);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56669c71 @ 56669c71 ==== 
 * signature: undefined4 __stdcall FUN_56669c71(void)
 * body: 56669c71-56669c76
 */

undefined4 FUN_56669c71(void)

{
  return 1;
}



/* ==== FUN_56669c77 @ 56669c77 ==== 
 * signature: undefined4 __stdcall FUN_56669c77(void)
 * body: 56669c77-56669ca4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669c77(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669c86;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669cb0 @ 56669cb0 ==== 
 * signature: undefined4 __stdcall FUN_56669cb0(int param_1, int * param_2)
 * body: 56669cb0-56669d50
 */

undefined4 FUN_56669cb0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x50)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar3 = (int *)(param_1 + 0x20);
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *piVar3;
      piVar3 = piVar3 + 1;
      param_2 = param_2 + 1;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56669d51 @ 56669d51 ==== 
 * signature: undefined4 __stdcall FUN_56669d51(void)
 * body: 56669d51-56669d56
 */

undefined4 FUN_56669d51(void)

{
  return 1;
}



/* ==== FUN_56669d57 @ 56669d57 ==== 
 * signature: undefined4 __stdcall FUN_56669d57(void)
 * body: 56669d57-56669d84
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669d57(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669d66;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669d90 @ 56669d90 ==== 
 * signature: int __stdcall FUN_56669d90(int param_1, int param_2, int * param_3)
 * body: 56669d90-56669e35
 */

int FUN_56669d90(int param_1,int param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56669e70(*(int *)(param_1 + 4),*(int *)(param_2 + 4),param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56669e36 @ 56669e36 ==== 
 * signature: undefined4 __stdcall FUN_56669e36(void)
 * body: 56669e36-56669e3b
 */

undefined4 FUN_56669e36(void)

{
  return 1;
}



/* ==== FUN_56669e3c @ 56669e3c ==== 
 * signature: undefined4 __stdcall FUN_56669e3c(void)
 * body: 56669e3c-56669e69
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669e3c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669e4b;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56669e70 @ 56669e70 ==== 
 * signature: int __stdcall FUN_56669e70(int param_1, int param_2, int * param_3)
 * body: 56669e70-56669fbd
 */

int FUN_56669e70(int param_1,int param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680508;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = FUN_5666a0a0(param_1,param_2);
    if (local_20 == 0) {
      iVar1 = (**(code **)(*(int *)(param_2 + 0x54c) + 500))
                        (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1f8),0x3e,&local_20,
                         param_1 + 0x20);
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_56669fdf;
      }
      iVar1 = FUN_5666a000(param_1,param_2,local_20);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_2 + 0x54c) + 0x1fc))
                  (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x200),0x3f,local_20,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_56669fdf;
      }
    }
    *param_3 = local_20;
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_56669fdf:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56669fbe @ 56669fbe ==== 
 * signature: undefined4 __stdcall FUN_56669fbe(void)
 * body: 56669fbe-56669fc3
 */

undefined4 FUN_56669fbe(void)

{
  return 1;
}



/* ==== FUN_56669fc4 @ 56669fc4 ==== 
 * signature: undefined4 __stdcall FUN_56669fc4(void)
 * body: 56669fc4-56669ff1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56669fc4(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56669fd3;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a000 @ 5666a000 ==== 
 * signature: undefined4 __cdecl FUN_5666a000(int param_1, int param_2, undefined4 param_3)
 * body: 5666a000-5666a09a
 */

undefined4 __cdecl FUN_5666a000(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  iVar1 = FUN_5666d310((int *)&local_4,0x1c);
  if (iVar1 != 0) {
    return 0x8007000e;
  }
  local_4[4] = param_2;
  local_4[5] = param_1;
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  local_4[6] = param_3;
  local_4[1] = *puVar3;
  if (local_4[1] != 0) {
    *(undefined4 **)*puVar3 = local_4 + 1;
  }
  piVar2 = (int *)(param_2 + 0x2c);
  *puVar3 = local_4;
  *local_4 = puVar3;
  local_4[3] = *piVar2;
  if (local_4[3] != 0) {
    *(undefined4 **)(*piVar2 + 8) = local_4 + 3;
  }
  *piVar2 = (int)local_4;
  local_4[2] = piVar2;
  return 0;
}



/* ==== FUN_5666a0a0 @ 5666a0a0 ==== 
 * signature: undefined4 __cdecl FUN_5666a0a0(int param_1, int param_2)
 * body: 5666a0a0-5666a0ce
 */

undefined4 __cdecl FUN_5666a0a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    if (iVar2 == 0) {
      return 0;
    }
    while (*(int *)(iVar2 + 0x10) != param_2) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return uVar1;
      }
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
  }
  return uVar1;
}



/* ==== FUN_5666a0d0 @ 5666a0d0 ==== 
 * signature: undefined4 __stdcall FUN_5666a0d0(int param_1)
 * body: 5666a0d0-5666a163
 */

undefined4 FUN_5666a0d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680518;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80004001;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a164 @ 5666a164 ==== 
 * signature: undefined4 __stdcall FUN_5666a164(void)
 * body: 5666a164-5666a169
 */

undefined4 FUN_5666a164(void)

{
  return 1;
}



/* ==== FUN_5666a16a @ 5666a16a ==== 
 * signature: undefined4 __stdcall FUN_5666a16a(void)
 * body: 5666a16a-5666a197
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a16a(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a179;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a1a0 @ 5666a1a0 ==== 
 * signature: undefined4 __stdcall FUN_5666a1a0(int param_1)
 * body: 5666a1a0-5666a233
 */

undefined4 FUN_5666a1a0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680528;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80004001;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a234 @ 5666a234 ==== 
 * signature: undefined4 __stdcall FUN_5666a234(void)
 * body: 5666a234-5666a239
 */

undefined4 FUN_5666a234(void)

{
  return 1;
}



/* ==== FUN_5666a23a @ 5666a23a ==== 
 * signature: undefined4 __stdcall FUN_5666a23a(void)
 * body: 5666a23a-5666a267
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a23a(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a249;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a270 @ 5666a270 ==== 
 * signature: undefined4 __stdcall FUN_5666a270(int * param_1, char * param_2, int * param_3)
 * body: 5666a270-5666a360
 */

undefined4 FUN_5666a270(int *param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680538;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  bVar6 = param_3 == (int *)0x0;
  if (bVar6) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0;
    local_8 = 0xffffffff;
    *param_3 = 0;
    iVar2 = 0x10;
    piVar3 = (int *)param_1[1];
    pcVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = (int)param_1;
    }
    else {
      iVar2 = 0x10;
      pcVar4 = param_2;
      pcVar5 = &DAT_56680930;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        piVar3 = piVar3 + 7;
      }
      else {
        iVar2 = 0x10;
        pcVar4 = &DAT_56680940;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *param_2 == *pcVar4;
          param_2 = param_2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x80004002;
          goto LAB_5666a382;
        }
      }
      (**(code **)(*piVar3 + 4))(piVar3);
      *param_3 = (int)piVar3;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
LAB_5666a382:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a361 @ 5666a361 ==== 
 * signature: undefined4 __stdcall FUN_5666a361(void)
 * body: 5666a361-5666a366
 */

undefined4 FUN_5666a361(void)

{
  return 1;
}



/* ==== FUN_5666a367 @ 5666a367 ==== 
 * signature: undefined4 __stdcall FUN_5666a367(void)
 * body: 5666a367-5666a394
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a367(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a376;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a3a0 @ 5666a3a0 ==== 
 * signature: int __stdcall FUN_5666a3a0(int param_1)
 * body: 5666a3a0-5666a3fc
 */

int FUN_5666a3a0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680548;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666a3fd @ 5666a3fd ==== 
 * signature: undefined4 __stdcall FUN_5666a3fd(void)
 * body: 5666a3fd-5666a402
 */

undefined4 FUN_5666a3fd(void)

{
  return 1;
}



/* ==== FUN_5666a403 @ 5666a403 ==== 
 * signature: undefined4 __stdcall FUN_5666a403(void)
 * body: 5666a403-5666a42d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a403(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a412;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a430 @ 5666a430 ==== 
 * signature: int __stdcall FUN_5666a430(int param_1)
 * body: 5666a430-5666a4b4
 */

int FUN_5666a430(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680558;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0xffffffff;
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar3 = puVar1[1] + -1;
  puVar1[1] = iVar3;
  if (iVar3 == 0) {
    *puVar1 = 0;
    iVar2 = puVar1[2];
    while (iVar2 != 0) {
      FUN_5666a970((undefined4 *)puVar1[2]);
      iVar2 = puVar1[2];
    }
    FUN_5666d3a0((int)puVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_5666a4b5 @ 5666a4b5 ==== 
 * signature: undefined4 __stdcall FUN_5666a4b5(void)
 * body: 5666a4b5-5666a4ba
 */

undefined4 FUN_5666a4b5(void)

{
  return 1;
}



/* ==== FUN_5666a4bb @ 5666a4bb ==== 
 * signature: undefined4 __stdcall FUN_5666a4bb(void)
 * body: 5666a4bb-5666a4e5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a4bb(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a4ca;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a4f0 @ 5666a4f0 ==== 
 * signature: undefined4 __stdcall FUN_5666a4f0(int param_1, undefined4 param_2, int param_3)
 * body: 5666a4f0-5666a593
 */

undefined4 FUN_5666a4f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680568;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
    uVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666a594 @ 5666a594 ==== 
 * signature: undefined4 __stdcall FUN_5666a594(void)
 * body: 5666a594-5666a599
 */

undefined4 FUN_5666a594(void)

{
  return 1;
}



/* ==== FUN_5666a59a @ 5666a59a ==== 
 * signature: undefined4 __stdcall FUN_5666a59a(void)
 * body: 5666a59a-5666a5c7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a59a(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a5a9;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a5d0 @ 5666a5d0 ==== 
 * signature: undefined4 __stdcall FUN_5666a5d0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5666a5d0-5666a676
 */

undefined4 FUN_5666a5d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680578;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0;
    local_8 = 0xffffffff;
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a677 @ 5666a677 ==== 
 * signature: undefined4 __stdcall FUN_5666a677(void)
 * body: 5666a677-5666a67c
 */

undefined4 FUN_5666a677(void)

{
  return 1;
}



/* ==== FUN_5666a67d @ 5666a67d ==== 
 * signature: undefined4 __stdcall FUN_5666a67d(void)
 * body: 5666a67d-5666a6aa
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a67d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a68c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666a6b0 @ 5666a6b0 ==== 
 * signature: undefined4 __stdcall FUN_5666a6b0(int param_1)
 * body: 5666a6b0-5666a729
 */

undefined4 FUN_5666a6b0(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680588;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10);
    uVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666a72a @ 5666a72a ==== 
 * signature: undefined4 __stdcall FUN_5666a72a(void)
 * body: 5666a72a-5666a72f
 */

undefined4 FUN_5666a72a(void)

{
  return 1;
}



/* ==== FUN_5666a730 @ 5666a730 ==== 
 * signature: undefined4 __stdcall FUN_5666a730(void)
 * body: 5666a730-5666a75a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a730(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a73f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a760 @ 5666a760 ==== 
 * signature: undefined4 __stdcall FUN_5666a760(int param_1)
 * body: 5666a760-5666a7d6
 */

undefined4 FUN_5666a760(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680598;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a7d7 @ 5666a7d7 ==== 
 * signature: undefined4 __stdcall FUN_5666a7d7(void)
 * body: 5666a7d7-5666a7dc
 */

undefined4 FUN_5666a7d7(void)

{
  return 1;
}



/* ==== FUN_5666a7dd @ 5666a7dd ==== 
 * signature: undefined4 __stdcall FUN_5666a7dd(void)
 * body: 5666a7dd-5666a807
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a7dd(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a7ec;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a810 @ 5666a810 ==== 
 * signature: undefined4 __stdcall FUN_5666a810(int param_1)
 * body: 5666a810-5666a889
 */

undefined4 FUN_5666a810(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10);
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666a88a @ 5666a88a ==== 
 * signature: undefined4 __stdcall FUN_5666a88a(void)
 * body: 5666a88a-5666a88f
 */

undefined4 FUN_5666a88a(void)

{
  return 1;
}



/* ==== FUN_5666a890 @ 5666a890 ==== 
 * signature: undefined4 __stdcall FUN_5666a890(void)
 * body: 5666a890-5666a8ba
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a890(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a89f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a8c0 @ 5666a8c0 ==== 
 * signature: undefined4 __stdcall FUN_5666a8c0(int param_1)
 * body: 5666a8c0-5666a936
 */

undefined4 FUN_5666a8c0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805b8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(*(int **)(param_1 + 0x10));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666a937 @ 5666a937 ==== 
 * signature: undefined4 __stdcall FUN_5666a937(void)
 * body: 5666a937-5666a93c
 */

undefined4 FUN_5666a937(void)

{
  return 1;
}



/* ==== FUN_5666a93d @ 5666a93d ==== 
 * signature: undefined4 __stdcall FUN_5666a93d(void)
 * body: 5666a93d-5666a967
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a93d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a94c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666a970 @ 5666a970 ==== 
 * signature: undefined __cdecl FUN_5666a970(undefined4 * param_1)
 * body: 5666a970-5666aa2b
 */

void __cdecl FUN_5666a970(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_50 [18];
  undefined4 uStack_8;
  
  (**(code **)(*(int *)(param_1[4] + 0x54c) + 0x1b4))
            (*(undefined4 *)(*(int *)(param_1[4] + 0x54c) + 0x1b8),0x36,param_1[6],0);
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 8) = param_1[2];
  }
  *(undefined4 *)param_1[2] = param_1[3];
  param_1[3] = 0;
  param_1[2] = 0;
  for (iVar1 = *(int *)(param_1[4] + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if (*(int *)(*(int *)(iVar1 + 0x14) + 0x68) == param_1[6]) {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x20);
      puVar4 = auStack_50;
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_8 = 0;
      (**(code **)(**(int **)(iVar1 + 0x14) + 0x10))(*(int **)(iVar1 + 0x14),auStack_50);
    }
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_5666d3a0((int)param_1);
  return;
}



/* ==== FUN_5666aa30 @ 5666aa30 ==== 
 * signature: undefined4 __cdecl FUN_5666aa30(int param_1, int param_2)
 * body: 5666aa30-5666aa5e
 */

undefined4 __cdecl FUN_5666aa30(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (iVar2 == 0) {
      return 0;
    }
    while (*(int *)(iVar2 + 0x10) != param_2) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return uVar1;
      }
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
  }
  return uVar1;
}



/* ==== FUN_5666aa60 @ 5666aa60 ==== 
 * signature: undefined __cdecl FUN_5666aa60(int param_1, int param_2, undefined4 param_3)
 * body: 5666aa60-5666aa89
 */

void __cdecl FUN_5666aa60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (iVar1 != 0)) {
    while (*(int *)(iVar1 + 0x10) != param_2) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}



/* ==== FUN_5666aa90 @ 5666aa90 ==== 
 * signature: undefined4 __stdcall FUN_5666aa90(void)
 * body: 5666aa90-5666aa97
 */

undefined4 FUN_5666aa90(void)

{
  return 0x88760005;
}



/* ==== Direct3DCreateTexture @ 5666aaa0 ==== 
 * signature: int __stdcall Direct3DCreateTexture(char * param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5666aaa0-5666ac2e
 */

int Direct3DCreateTexture(char *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *local_8;
  int *local_4;
  
                    /* 0xaaa0  3  Direct3DCreateTexture */
  bVar5 = &stack0x00000000 == (undefined1 *)0x8;
  iVar1 = 0x10;
  *param_3 = 0;
  pcVar2 = param_1;
  pcVar3 = &DAT_56680930;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = 0x10;
    pcVar2 = &DAT_56680940;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *param_1 == *pcVar2;
      param_1 = param_1 + 1;
      pcVar2 = pcVar2 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7fffbffe;
    }
  }
  EnterCriticalSection(DAT_56687464);
  iVar1 = FUN_5666d310((int *)&local_8,0x28);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7ff8fff2;
  }
  puVar4 = local_8;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *local_8 = &PTR_FUN_56681530;
  local_8[1] = 1;
  local_8[3] = param_2;
  iVar1 = *(int *)(param_2[1] + 4);
  if ((*(uint *)(param_2[1] + 0x1c) & 0x2000) == 0) {
    iVar1 = *(int *)(iVar1 + 0x10) + 0x3b8;
  }
  else {
    iVar1 = iVar1 + 0x28;
  }
  if ((*(uint *)(iVar1 + 4) & 0x1828) != 0) {
    iVar1 = (**(code **)(*param_2 + 0x50))(param_2,&local_4);
    if (iVar1 == 0) {
      local_8[9] = 1;
      (**(code **)(*local_4 + 8))(local_4);
    }
    else {
      if (iVar1 != -0x7789fdc4) {
        FUN_5666d3a0((int)local_8);
        LeaveCriticalSection(DAT_56687464);
        return iVar1;
      }
      local_8[9] = 0;
    }
  }
  local_8[2] = 0;
  local_8[5] = &PTR_FUN_566814f0;
  local_8[6] = local_8;
  local_8[7] = &PTR_FUN_56681510;
  local_8[8] = local_8;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = local_8 + 5;
  }
  local_8[4] = param_4;
  *param_3 = local_8 + 5;
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_5666ac30 @ 5666ac30 ==== 
 * signature: int __stdcall FUN_5666ac30(int param_1, int param_2, int * param_3)
 * body: 5666ac30-5666ac55
 */

int FUN_5666ac30(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_566805c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc4;
  iStack_20 = 0;
  EnterCriticalSection(DAT_56687464);
  uStack_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else {
    uStack_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_2 + 4);
    *param_3 = 0;
    iStack_20 = FUN_5666aa30(iVar1,iVar2);
    if (iStack_20 == 0) {
      iVar3 = (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1ac))
                        (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b0),0x35,
                         *(undefined4 *)(iVar1 + 0xc),&iStack_20);
      if (iVar3 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666adad;
      }
      iVar3 = FUN_5666adc0(iVar2,iVar1,iStack_20);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1b4))
                  (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b8),0x36,iStack_20,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666adad;
      }
    }
    *param_3 = iStack_20;
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
LAB_5666adad:
  *unaff_FS_OFFSET = uStack_14;
  return iVar3;
}



/* ==== FUN_5666ac56 @ 5666ac56 ==== 
 * signature: int __stdcall FUN_5666ac56(void)
 * body: 5666ac56-5666ad8b
 */

int FUN_5666ac56(void)

{
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION in_EAX;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else if (*(int *)(unaff_EBP + 0xc) == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
    if (puVar1 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar3 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      iVar3 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
      iVar2 = *(int *)(*(int *)(unaff_EBP + 0xc) + 4);
      *puVar1 = 0;
      iVar4 = FUN_5666aa30(iVar3,iVar2);
      *(int *)(unaff_EBP + -0x1c) = iVar4;
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1ac))
                          (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b0),0x35,
                           *(undefined4 *)(iVar3 + 0xc),unaff_EBP + -0x1c);
        *(int *)(unaff_EBP + -0x20) = iVar4;
        if (iVar4 != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar3 = *(int *)(unaff_EBP + -0x20);
          goto LAB_5666adad;
        }
        iVar3 = FUN_5666adc0(iVar2,iVar3,*(undefined4 *)(unaff_EBP + -0x1c));
        if (iVar3 != 0) {
          (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1b4))
                    (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b8),0x36,
                     *(undefined4 *)(unaff_EBP + -0x1c),0);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666adad;
        }
      }
      *puVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
      LeaveCriticalSection(DAT_56687464);
      iVar3 = 0;
    }
  }
LAB_5666adad:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}



/* ==== FUN_5666ad8c @ 5666ad8c ==== 
 * signature: undefined4 __stdcall FUN_5666ad8c(void)
 * body: 5666ad8c-5666ad91
 */

undefined4 FUN_5666ad8c(void)

{
  return 1;
}



/* ==== FUN_5666ad92 @ 5666ad92 ==== 
 * signature: undefined4 __stdcall FUN_5666ad92(void)
 * body: 5666ad92-5666adbf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666ad92(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666ada1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666adc0 @ 5666adc0 ==== 
 * signature: undefined4 __cdecl FUN_5666adc0(int param_1, int param_2, undefined4 param_3)
 * body: 5666adc0-5666ae5a
 */

undefined4 __cdecl FUN_5666adc0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  iVar1 = FUN_5666d310((int *)&local_4,0x1c);
  if (iVar1 != 0) {
    return 0x8007000e;
  }
  local_4[4] = param_1;
  local_4[5] = param_2;
  puVar3 = (undefined4 *)(param_2 + 8);
  local_4[6] = param_3;
  local_4[1] = *puVar3;
  if (local_4[1] != 0) {
    *(undefined4 **)*puVar3 = local_4 + 1;
  }
  piVar2 = (int *)(param_1 + 0x14);
  *puVar3 = local_4;
  *local_4 = puVar3;
  local_4[3] = *piVar2;
  if (local_4[3] != 0) {
    *(undefined4 **)(*piVar2 + 8) = local_4 + 3;
  }
  *piVar2 = (int)local_4;
  local_4[2] = piVar2;
  return 0;
}



/* ==== FUN_5666ae60 @ 5666ae60 ==== 
 * signature: int __stdcall FUN_5666ae60(int param_1, int param_2, int * param_3)
 * body: 5666ae60-5666ae85
 */

int FUN_5666ae60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  int iStack_24;
  ushort uStack_20;
  ushort uStack_1e;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_566805d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc0;
  iStack_24 = 0;
  EnterCriticalSection(DAT_56687464);
  uStack_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    uStack_8 = 0xffffffff;
    *param_3 = 0;
    iStack_24 = FUN_5666aa30(param_1,param_2);
    if (iStack_24 == 0) {
      if ((*(uint *)(param_2 + 0x3b8) & 0x40) == 0) {
        uVar2 = *(uint *)(param_2 + 0x504);
      }
      else {
        uVar2 = *(uint *)(param_2 + 0x438);
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 4);
      uStack_1e = *(ushort *)(iVar1 + 0x1e);
      uStack_20 = *(ushort *)(iVar1 + 0x1c);
      if ((uVar2 & 2) != 0) {
        if ((uStack_1e & uStack_1e - 1) != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar1 = -0x7789fd1e;
          goto LAB_5666b081;
        }
        if ((uStack_20 & uStack_20 - 1) != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar1 = -0x7789fd1e;
          goto LAB_5666b081;
        }
      }
      if (((uVar2 & 0x20) != 0) && (uStack_20 != uStack_1e)) {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7789fd1e;
        goto LAB_5666b081;
      }
      iVar1 = (**(code **)(*(int *)(param_2 + 0x54c) + 0x1ac))
                        (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1b0),0x35,
                         *(int *)(param_1 + 0xc),&iStack_24);
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666b081;
      }
      iVar1 = FUN_5666adc0(param_2,param_1,iStack_24);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_2 + 0x54c) + 0x1b4))
                  (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1b8),0x36,iStack_24,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666b081;
      }
    }
    *param_3 = iStack_24;
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666b081:
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}



/* ==== FUN_5666ae86 @ 5666ae86 ==== 
 * signature: int __stdcall FUN_5666ae86(void)
 * body: 5666ae86-5666b05f
 */

int FUN_5666ae86(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(unaff_EBP + 8);
  if (iVar2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar5 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(unaff_EBP + 0xc);
    if (iVar3 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar5 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else if (*(int *)(unaff_EBP + 0x10) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar5 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      **(undefined4 **)(unaff_EBP + 0x10) = 0;
      iVar5 = FUN_5666aa30(iVar2,iVar3);
      *(int *)(unaff_EBP + -0x20) = iVar5;
      if (iVar5 == 0) {
        if ((*(uint *)(iVar3 + 0x3b8) & 0x40) == 0) {
          uVar7 = *(uint *)(iVar3 + 0x504);
        }
        else {
          uVar7 = *(uint *)(iVar3 + 0x438);
        }
        iVar5 = *(int *)(iVar2 + 0xc);
        iVar4 = *(int *)(*(int *)(iVar5 + 4) + 4);
        uVar1 = *(undefined2 *)(iVar4 + 0x1c);
        *(undefined2 *)(unaff_EBP + -0x1a) = *(undefined2 *)(iVar4 + 0x1e);
        *(undefined2 *)(unaff_EBP + -0x1c) = uVar1;
        if ((uVar7 & 2) != 0) {
          uVar6 = *(uint *)(unaff_EBP + -0x1a) & 0xffff;
          if ((uVar6 & uVar6 - 1) != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar5 = -0x7789fd1e;
            goto LAB_5666b081;
          }
          uVar6 = *(uint *)(unaff_EBP + -0x1c) & 0xffff;
          if ((uVar6 & uVar6 - 1) != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar5 = -0x7789fd1e;
            goto LAB_5666b081;
          }
        }
        if (((uVar7 & 0x20) != 0) &&
           (*(short *)(unaff_EBP + -0x1c) != *(short *)(unaff_EBP + -0x1a))) {
          LeaveCriticalSection(DAT_56687464);
          iVar5 = -0x7789fd1e;
          goto LAB_5666b081;
        }
        iVar5 = (**(code **)(*(int *)(iVar3 + 0x54c) + 0x1ac))
                          (*(undefined4 *)(*(int *)(iVar3 + 0x54c) + 0x1b0),0x35,iVar5,
                           unaff_EBP + -0x20);
        if (iVar5 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b081;
        }
        iVar5 = FUN_5666adc0(iVar3,iVar2,*(undefined4 *)(unaff_EBP + -0x20));
        if (iVar5 != 0) {
          (**(code **)(*(int *)(iVar3 + 0x54c) + 0x1b4))
                    (*(undefined4 *)(*(int *)(iVar3 + 0x54c) + 0x1b8),0x36,
                     *(undefined4 *)(unaff_EBP + -0x20),0);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b081;
        }
      }
      **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x20);
      LeaveCriticalSection(DAT_56687464);
      iVar5 = 0;
    }
  }
LAB_5666b081:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar5;
}



/* ==== FUN_5666b060 @ 5666b060 ==== 
 * signature: undefined4 __stdcall FUN_5666b060(void)
 * body: 5666b060-5666b065
 */

undefined4 FUN_5666b060(void)

{
  return 1;
}



/* ==== FUN_5666b066 @ 5666b066 ==== 
 * signature: undefined4 __stdcall FUN_5666b066(void)
 * body: 5666b066-5666b093
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b066(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b075;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b0a0 @ 5666b0a0 ==== 
 * signature: int __stdcall FUN_5666b0a0(int param_1, int param_2)
 * body: 5666b0a0-5666b141
 */

int FUN_5666b0a0(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_5666b180(*(int **)(param_1 + 4),*(int *)(param_2 + 4));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666b142 @ 5666b142 ==== 
 * signature: undefined4 __stdcall FUN_5666b142(void)
 * body: 5666b142-5666b147
 */

undefined4 FUN_5666b142(void)

{
  return 1;
}



/* ==== FUN_5666b148 @ 5666b148 ==== 
 * signature: undefined4 __stdcall FUN_5666b148(void)
 * body: 5666b148-5666b175
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b148(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b157;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b180 @ 5666b180 ==== 
 * signature: int __stdcall FUN_5666b180(int * param_1, int param_2)
 * body: 5666b180-5666b650
 */

int FUN_5666b180(int *param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_598 [1024];
  undefined4 local_198 [4];
  int local_188;
  undefined4 *local_174;
  uint local_12c [4];
  int local_11c;
  undefined4 *local_108;
  int local_c0 [19];
  uint local_74;
  uint local_58;
  undefined1 local_54 [8];
  uint local_4c;
  int *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffa5c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = *(int **)(param_2 + 0xc);
    piVar5 = (int *)param_1[3];
    piVar7 = local_c0;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_c0[0] = 0x6c;
    (**(code **)(*piVar5 + 0x58))(piVar5,local_c0);
    if ((local_58 & 0x4000000) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff9c;
    }
    else {
      iVar2 = 0x100;
      if ((local_74 & 0x20) == 0) {
        iVar2 = (local_74 & 8) * 2;
      }
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*local_20 + 0x50))(local_20,&local_28);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*local_28 + 0x10))(local_28,0,0,iVar2,local_598);
          if (iVar1 != 0) {
            (**(code **)(*local_28 + 8))();
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          (**(code **)(*local_28 + 8))(local_28);
          iVar1 = (**(code **)(*piVar5 + 0x50))(piVar5,&local_24);
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          iVar1 = (**(code **)(*local_24 + 0x18))(local_24,0,0,iVar2,local_598);
          if (iVar1 != 0) {
            (**(code **)(*local_24 + 8))();
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          (**(code **)(*local_24 + 8))(local_24);
          (**(code **)(*param_1 + 0x10))(param_1,0,iVar2);
        }
        else if (iVar1 != -0x7789fdc4) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
      }
      (**(code **)(*local_20 + 4))(local_20);
      (**(code **)(*piVar5 + 4))(piVar5);
      do {
        iVar1 = (**(code **)(*piVar5 + 0x14))(piVar5,0,local_20,0,0x1000000,0);
        if ((iVar1 == -0x7fffbfff) && (((iVar2 == 0x10 || (iVar2 == 4)) || (iVar2 == 2)))) {
          puVar8 = local_12c;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_198;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          local_198[0] = 0x6c;
          local_12c[0] = 0x6c;
          iVar1 = (**(code **)(*local_20 + 100))(local_20,0,local_12c,1,0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar5 + 100))(piVar5,0,local_198,1,0);
            if (iVar1 == 0) {
              if (iVar2 == 2) {
                local_4c = local_c0[3] + 7U >> 3;
              }
              else if (iVar2 == 4) {
                local_4c = local_c0[3] + 3U >> 2;
              }
              else if (iVar2 == 0x10) {
                local_4c = local_c0[3] + 1U >> 1;
              }
              local_34 = local_108;
              local_30 = local_174;
              uVar4 = 0;
              if (local_12c[2] != 0) {
                do {
                  uVar4 = uVar4 + 1;
                  puVar6 = local_34;
                  puVar9 = local_30;
                  for (uVar3 = local_4c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *puVar9 = *puVar6;
                    puVar6 = puVar6 + 1;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar3 = local_4c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
                    puVar6 = (undefined4 *)((int)puVar6 + 1);
                    puVar9 = (undefined4 *)((int)puVar9 + 1);
                  }
                  local_34 = (undefined4 *)((int)local_34 + local_11c);
                  local_30 = (undefined4 *)((int)local_30 + local_188);
                } while (uVar4 < local_12c[2]);
              }
              (**(code **)(*local_20 + 0x80))(local_20,0);
              (**(code **)(*piVar5 + 0x80))(piVar5,0);
              LeaveCriticalSection(DAT_56687464);
              iVar1 = 0;
            }
            else {
              (**(code **)(*local_20 + 0x80))(local_20,0);
              (**(code **)(*local_20 + 8))(local_20);
              (**(code **)(*piVar5 + 8))(piVar5);
              LeaveCriticalSection(DAT_56687464);
            }
          }
          else {
            (**(code **)(*local_20 + 8))(local_20);
            (**(code **)(*piVar5 + 8))(piVar5);
            LeaveCriticalSection(DAT_56687464);
          }
          goto LAB_5666b672;
        }
        if (iVar1 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        iVar1 = (**(code **)(*local_20 + 0x40))(local_20,2,local_54);
        if (iVar1 == 0) {
          (**(code **)(*piVar5 + 0x74))(piVar5,2,local_54);
        }
        iVar1 = (**(code **)(*local_20 + 0x40))(local_20,8,local_54);
        if (iVar1 == 0) {
          (**(code **)(*piVar5 + 0x74))(piVar5,8,local_54);
        }
        local_2c = 0x401000;
        iVar1 = (**(code **)(*local_20 + 0x30))(local_20,&local_2c,&local_38);
        (**(code **)(*local_20 + 8))(local_20);
        local_20 = local_38;
        if (iVar1 == -0x7789ff01) {
          (**(code **)(*piVar5 + 8))(piVar5);
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
          goto LAB_5666b672;
        }
        if (iVar1 != 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        local_2c = 0x401000;
        iVar1 = (**(code **)(*piVar5 + 0x30))(piVar5,&local_2c,&local_38);
        (**(code **)(*piVar5 + 8))(piVar5);
        if (iVar1 == -0x7789ff01) {
          (**(code **)(*local_20 + 8))(local_20);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        piVar5 = local_38;
      } while (iVar1 == 0);
      (**(code **)(*local_20 + 8))(local_20);
      LeaveCriticalSection(DAT_56687464);
    }
  }
LAB_5666b672:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666b651 @ 5666b651 ==== 
 * signature: undefined4 __stdcall FUN_5666b651(void)
 * body: 5666b651-5666b656
 */

undefined4 FUN_5666b651(void)

{
  return 1;
}



/* ==== FUN_5666b657 @ 5666b657 ==== 
 * signature: undefined4 __stdcall FUN_5666b657(void)
 * body: 5666b657-5666b684
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b657(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b666;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b690 @ 5666b690 ==== 
 * signature: undefined4 __stdcall FUN_5666b690(int param_1)
 * body: 5666b690-5666b6ff
 */

undefined4 FUN_5666b690(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680608;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666b700 @ 5666b700 ==== 
 * signature: undefined4 __stdcall FUN_5666b700(void)
 * body: 5666b700-5666b705
 */

undefined4 FUN_5666b700(void)

{
  return 1;
}



/* ==== FUN_5666b706 @ 5666b706 ==== 
 * signature: undefined4 __stdcall FUN_5666b706(void)
 * body: 5666b706-5666b733
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b706(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b715;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b740 @ 5666b740 ==== 
 * signature: int __stdcall FUN_5666b740(int param_1, uint param_2, uint param_3)
 * body: 5666b740-5666b7c4
 */

int FUN_5666b740(int param_1,uint param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680618;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_5666b800(*(int *)(param_1 + 4),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666b7c5 @ 5666b7c5 ==== 
 * signature: undefined4 __stdcall FUN_5666b7c5(void)
 * body: 5666b7c5-5666b7ca
 */

undefined4 FUN_5666b7c5(void)

{
  return 1;
}



/* ==== FUN_5666b7cb @ 5666b7cb ==== 
 * signature: undefined4 __stdcall FUN_5666b7cb(void)
 * body: 5666b7cb-5666b7f8
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b7cb(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b7da;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b800 @ 5666b800 ==== 
 * signature: int __stdcall FUN_5666b800(int param_1, uint param_2, uint param_3)
 * body: 5666b800-5666b825
 */

int FUN_5666b800(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  int iStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_56680628;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc4;
  uVar3 = 0;
  iStack_28 = 0;
  EnterCriticalSection(DAT_56687464);
  uStack_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else {
    uStack_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x24) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789fdc4;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x50))(*(int **)(param_1 + 0xc),&piStack_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piStack_20 + 0xc))(piStack_20,&uStack_24);
        if (iVar2 == 0) {
          (**(code **)(*piStack_20 + 8))(piStack_20);
          if ((uStack_24 & 0x100) != 0) {
            uVar3 = 2;
          }
          if ((uStack_24 & 0x200) != 0) {
            uVar3 = 8;
          }
          if ((uStack_24 & 1) != 0) {
            uVar3 = 0x10;
          }
          if ((uStack_24 & 4) != 0) {
            uVar3 = 0x100;
          }
          if (uVar3 == 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar2 = -0x7789fd18;
          }
          else {
            if (uVar3 < param_2) {
              LeaveCriticalSection(DAT_56687464);
            }
            else if (uVar3 < param_3) {
              LeaveCriticalSection(DAT_56687464);
            }
            else {
              if (param_2 + param_3 <= uVar3) {
                iVar2 = iStack_28;
                for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
                  iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 0x54c);
                  iVar2 = (**(code **)(iVar2 + 0x1dc))
                                    (*(undefined4 *)(iVar2 + 0x1e0),0x3b,2,
                                     *(undefined4 *)(iVar1 + 0x18));
                }
                LeaveCriticalSection(DAT_56687464);
                goto LAB_5666b9cf;
              }
              LeaveCriticalSection(DAT_56687464);
            }
            iVar2 = -0x7ff8ffa9;
          }
        }
        else {
          (**(code **)(*piStack_20 + 8))();
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
  }
LAB_5666b9cf:
  *unaff_FS_OFFSET = uStack_14;
  return iVar2;
}



/* ==== FUN_5666b826 @ 5666b826 ==== 
 * signature: int __stdcall FUN_5666b826(void)
 * body: 5666b826-5666b9ad
 */

int FUN_5666b826(void)

{
  int iVar1;
  int *piVar2;
  LPCRITICAL_SECTION in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  
  uVar5 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(iVar1 + 0x24) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar3 = -0x7789fdc4;
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0x50))
                        (*(int **)(iVar1 + 0xc),unaff_EBP + -0x1c);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                          (*(int **)(unaff_EBP + -0x1c),unaff_EBP + -0x20);
        piVar2 = *(int **)(unaff_EBP + -0x1c);
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          if ((*(uint *)(unaff_EBP + -0x20) & 0x100) != 0) {
            uVar5 = 2;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 0x200) != 0) {
            uVar5 = 8;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 1) != 0) {
            uVar5 = 0x10;
          }
          if ((*(uint *)(unaff_EBP + -0x20) & 4) != 0) {
            uVar5 = 0x100;
          }
          if (uVar5 == 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar3 = -0x7789fd18;
          }
          else {
            if (uVar5 < *(uint *)(unaff_EBP + 0xc)) {
              LeaveCriticalSection(DAT_56687464);
            }
            else if (uVar5 < *(uint *)(unaff_EBP + 0x10)) {
              LeaveCriticalSection(DAT_56687464);
            }
            else {
              if (*(uint *)(unaff_EBP + 0xc) + *(uint *)(unaff_EBP + 0x10) <= uVar5) {
                iVar1 = *(int *)(iVar1 + 8);
                while (iVar1 != 0) {
                  iVar3 = *(int *)(*(int *)(iVar1 + 0x10) + 0x54c);
                  uVar4 = (**(code **)(iVar3 + 0x1dc))
                                    (*(undefined4 *)(iVar3 + 0x1e0),0x3b,2,
                                     *(undefined4 *)(iVar1 + 0x18));
                  iVar1 = *(int *)(iVar1 + 4);
                  *(undefined4 *)(unaff_EBP + -0x24) = uVar4;
                }
                LeaveCriticalSection(DAT_56687464);
                iVar3 = *(int *)(unaff_EBP + -0x24);
                goto LAB_5666b9cf;
              }
              LeaveCriticalSection(DAT_56687464);
            }
            iVar3 = -0x7ff8ffa9;
          }
        }
        else {
          (**(code **)(*piVar2 + 8))();
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
  }
LAB_5666b9cf:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}



/* ==== FUN_5666b9ae @ 5666b9ae ==== 
 * signature: undefined4 __stdcall FUN_5666b9ae(void)
 * body: 5666b9ae-5666b9b3
 */

undefined4 FUN_5666b9ae(void)

{
  return 1;
}



/* ==== FUN_5666b9b4 @ 5666b9b4 ==== 
 * signature: undefined4 __stdcall FUN_5666b9b4(void)
 * body: 5666b9b4-5666b9e1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666b9b4(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666b9c3;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666b9f0 @ 5666b9f0 ==== 
 * signature: undefined4 __stdcall FUN_5666b9f0(int * param_1, char * param_2, undefined4 * param_3)
 * body: 5666b9f0-5666bad5
 */

undefined4 FUN_5666b9f0(int *param_1,char *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680638;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
    goto LAB_5666baf7;
  }
  if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
    goto LAB_5666baf7;
  }
  local_8 = 0xffffffff;
  iVar2 = 0x10;
  *param_3 = 0;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
LAB_5666bab9:
    uVar1 = 0;
    (**(code **)(*param_1 + 4))(param_1);
    *param_3 = param_1;
  }
  else {
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = param_2;
    pcVar4 = &DAT_56680990;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) goto LAB_5666bab9;
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *param_2 == *pcVar3;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar5);
    uVar1 = 0x80004002;
    if (bVar5) goto LAB_5666bab9;
  }
  LeaveCriticalSection(DAT_56687464);
LAB_5666baf7:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666bad6 @ 5666bad6 ==== 
 * signature: undefined4 __stdcall FUN_5666bad6(void)
 * body: 5666bad6-5666badb
 */

undefined4 FUN_5666bad6(void)

{
  return 1;
}



/* ==== FUN_5666badc @ 5666badc ==== 
 * signature: undefined4 __stdcall FUN_5666badc(void)
 * body: 5666badc-5666bb09
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666badc(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666baeb;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666bb10 @ 5666bb10 ==== 
 * signature: int __stdcall FUN_5666bb10(int param_1)
 * body: 5666bb10-5666bb82
 */

int FUN_5666bb10(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680648;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666bb83 @ 5666bb83 ==== 
 * signature: undefined4 __stdcall FUN_5666bb83(void)
 * body: 5666bb83-5666bb88
 */

undefined4 FUN_5666bb83(void)

{
  return 1;
}



/* ==== FUN_5666bb89 @ 5666bb89 ==== 
 * signature: undefined4 __stdcall FUN_5666bb89(void)
 * body: 5666bb89-5666bbb3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666bb89(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666bb98;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666bbc0 @ 5666bbc0 ==== 
 * signature: int __stdcall FUN_5666bbc0(int * param_1)
 * body: 5666bbc0-5666bcf6
 */

int FUN_5666bbc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680658;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar3 = param_1[1] + -1;
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      while ((uVar4 = (param_1[10] - (int)param_1 == 0x24) - 1 & param_1[10], uVar4 != 0 &&
             ((int)param_1 - uVar4 != -0x24))) {
        (**(code **)(*param_1 + 0x38))(param_1,uVar4);
      }
      *param_1 = 0;
      if (param_1[0x1e] != 0) {
        FUN_5666d3a0(param_1[0x1e]);
      }
      iVar2 = param_1[5];
      if (iVar2 != 0) {
        piVar1 = param_1 + 6;
        if (iVar2 - param_1[7] == -0x20) {
          *(int *)(iVar2 + 0x20) = *piVar1;
        }
        else {
          *(int *)(param_1[7] + 0x18) = *piVar1;
        }
        if (param_1[5] - *piVar1 == -0x20) {
          *(int *)(param_1[5] + 0x24) = param_1[7];
        }
        else {
          *(int *)(*piVar1 + 0x1c) = param_1[7];
        }
        param_1[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1[5] + 0x1c) = *(int *)(param_1[5] + 0x1c) + -1;
      }
      if (param_1[4] != 0) {
        *(int *)(param_1[4] + 0xc) = param_1[3];
      }
      *(int *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_5666bcf7 @ 5666bcf7 ==== 
 * signature: undefined4 __stdcall FUN_5666bcf7(void)
 * body: 5666bcf7-5666bcfc
 */

undefined4 FUN_5666bcf7(void)

{
  return 1;
}



/* ==== FUN_5666bcfd @ 5666bcfd ==== 
 * signature: undefined4 __stdcall FUN_5666bcfd(void)
 * body: 5666bcfd-5666bd27
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666bcfd(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666bd0c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666bd30 @ 5666bd30 ==== 
 * signature: undefined4 __stdcall FUN_5666bd30(void)
 * body: 5666bd30-5666bd37
 */

undefined4 FUN_5666bd30(void)

{
  return 0x88760005;
}



/* ==== FUN_5666bd40 @ 5666bd40 ==== 
 * signature: undefined4 __cdecl FUN_5666bd40(int param_1)
 * body: 5666bd40-5666bdb0
 */

undefined4 __cdecl FUN_5666bd40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  uVar3 = (*(uint *)(param_1 + 0x28) - param_1 == 0x24) - 1 & *(uint *)(param_1 + 0x28);
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      iVar2 = *(int *)(iVar1 + 0x54c);
      (**(code **)(iVar2 + 0x84))(*(undefined4 *)(iVar2 + 0x88),0x10,iVar4,uVar3 + 0x70);
      iVar4 = iVar4 + 1;
      uVar3 = (*(uint *)(uVar3 + 0x1c) - param_1 == 0x24) - 1 & *(uint *)(uVar3 + 0x1c);
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  FUN_56665ae0(iVar1,*(int *)(param_1 + 0x20));
  return 0;
}



/* ==== FUN_5666bdc0 @ 5666bdc0 ==== 
 * signature: int __stdcall FUN_5666bdc0(int param_1, undefined4 * param_2)
 * body: 5666bdc0-5666be41
 */

int FUN_5666bdc0(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680668;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_5666be80(*(int *)(param_1 + 4),param_2,0);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666be42 @ 5666be42 ==== 
 * signature: undefined4 __stdcall FUN_5666be42(void)
 * body: 5666be42-5666be47
 */

undefined4 FUN_5666be42(void)

{
  return 1;
}



/* ==== FUN_5666be48 @ 5666be48 ==== 
 * signature: undefined4 __stdcall FUN_5666be48(void)
 * body: 5666be48-5666be75
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666be48(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666be57;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666be80 @ 5666be80 ==== 
 * signature: int __stdcall FUN_5666be80(int param_1, undefined4 * param_2, int param_3)
 * body: 5666be80-5666bea5
 */

int FUN_5666be80(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_56680678;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc8;
  if (param_3 == 0) {
    EnterCriticalSection(DAT_56687464);
    uStack_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff7e;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uStack_8 = 0xffffffff;
      *param_2 = 0;
      iVar1 = FUN_5666d310((int *)&puStack_20,0x7c);
      if (iVar1 == 0) {
        puVar2 = puStack_20;
        for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        *puStack_20 = &PTR_FUN_56681548;
        puStack_20[1] = 1;
        puStack_20[0xb] = *(undefined4 *)(param_1 + 0x28);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        puStack_20[9] = puStack_20 + 9;
        puStack_20[10] = puStack_20 + 9;
        puStack_20[0x1c] = 1;
        iVar1 = FUN_5666c010(param_1,(int)puStack_20);
        if (iVar1 == 0) {
          *param_2 = puStack_20;
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
        }
        else {
          FUN_5666d3a0((int)puStack_20);
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8fff2;
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}



/* ==== FUN_5666bea6 @ 5666bea6 ==== 
 * signature: int __stdcall FUN_5666bea6(void)
 * body: 5666bea6-5666bfce
 */

int FUN_5666bea6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_56687464);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(unaff_EBP + 8);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      piVar1 = *(int **)(unaff_EBP + 0xc);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ff8ffa9;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *piVar1 = 0;
        iVar3 = FUN_5666d310((int *)(unaff_EBP + -0x1c),0x7c);
        if (iVar3 == 0) {
          puVar4 = *(undefined4 **)(unaff_EBP + -0x1c);
          for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          **(undefined4 **)(unaff_EBP + -0x1c) = &PTR_FUN_56681548;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4) = 1;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
          *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
          iVar3 = *(int *)(unaff_EBP + -0x1c) + 0x24;
          *(int *)iVar3 = iVar3;
          *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x28) = *(int *)(unaff_EBP + -0x1c) + 0x24;
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 0x70) = 1;
          iVar2 = FUN_5666c010(iVar2,*(int *)(unaff_EBP + -0x1c));
          if (iVar2 == 0) {
            *piVar1 = *(int *)(unaff_EBP + -0x1c);
            LeaveCriticalSection(DAT_56687464);
            iVar2 = 0;
          }
          else {
            FUN_5666d3a0(*(int *)(unaff_EBP + -0x1c));
            LeaveCriticalSection(DAT_56687464);
          }
        }
        else {
          LeaveCriticalSection(DAT_56687464);
          iVar2 = -0x7ff8fff2;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_5666bfcf @ 5666bfcf ==== 
 * signature: undefined4 __stdcall FUN_5666bfcf(void)
 * body: 5666bfcf-5666bfd4
 */

undefined4 FUN_5666bfcf(void)

{
  return 1;
}



/* ==== FUN_5666bfd5 @ 5666bfd5 ==== 
 * signature: undefined4 __stdcall FUN_5666bfd5(void)
 * body: 5666bfd5-5666c002
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666bfd5(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666bfe4;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c010 @ 5666c010 ==== 
 * signature: undefined4 __cdecl FUN_5666c010(int param_1, int param_2)
 * body: 5666c010-5666c042
 */

undefined4 __cdecl FUN_5666c010(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return 0;
}



/* ==== FUN_5666c050 @ 5666c050 ==== 
 * signature: int __cdecl FUN_5666c050(int param_1)
 * body: 5666c050-5666c0cc
 */

int __cdecl FUN_5666c050(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
  if (*(int *)(param_1 + 0x5c) == 0) {
    return -0x7789fcfb;
  }
  iVar2 = (**(code **)(iVar1 + 0x24))
                    (*(undefined4 *)(iVar1 + 0x28),4,*(undefined4 *)(param_1 + 0x2c),param_1 + 0x30)
  ;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x17c))
                      (*(undefined4 *)(iVar1 + 0x180),0x2f,0,*(undefined4 *)(param_1 + 100));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(iVar1 + 0x184))
                        (*(undefined4 *)(iVar1 + 0x188),0x30,0,*(undefined4 *)(param_1 + 0x6c));
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40) = *(undefined4 *)(param_1 + 0x2c);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_5666c0d0 @ 5666c0d0 ==== 
 * signature: int __stdcall FUN_5666c0d0(int param_1, int * param_2)
 * body: 5666c0d0-5666c235
 */

int FUN_5666c0d0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (((param_2[5] & 0x7fffffffU) == 0) || ((param_2[6] & 0x7fffffffU) == 0)) {
      local_48 = 0.0;
      local_44 = 0.0;
    }
    else {
      local_38 = param_2[3];
      local_30 = param_2[4];
      uStack_34 = 0;
      uStack_2c = 0;
      fVar2 = (float10)local_30;
      if (DAT_5668519c == 0) {
        fVar3 = (float10)local_38 / (float10)(float)param_2[5];
      }
      else {
        __adj_fdiv_m32(param_2[5]);
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
        fVar3 = extraout_ST0;
        fVar2 = extraout_ST1;
      }
      local_48 = (float)fVar3;
      if (DAT_5668519c == 0) {
        fVar2 = fVar2 / (float10)(float)param_2[6];
      }
      else {
        __adj_fdiv_m32(param_2[6]);
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
        fVar2 = extraout_ST0_00;
      }
      local_44 = (float)fVar2;
    }
    local_60 = param_2[1];
    local_5c = param_2[2];
    local_58 = param_2[3];
    local_50 = local_48 * -0.5;
    local_54 = param_2[4];
    local_4c = local_44 * 0.5;
    local_64 = 0x2c;
    local_40 = 0;
    local_3c = 0x3f800000;
    iVar1 = FUN_5666c270(param_1,&local_64);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== SEH_filter_5666c236 @ 5666c236 ==== 
 * signature: undefined SEH_filter_5666c236(void)
 * body: 5666c236-5666c23b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5666c236(void)

{
  return 1;
}



/* ==== SEH_handler_5666c23c @ 5666c23c ==== 
 * signature: undefined SEH_handler_5666c23c(void)
 * body: 5666c23c-5666c26a
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5666c23c(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c24b;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c270 @ 5666c270 ==== 
 * signature: int __stdcall FUN_5666c270(int param_1, int * param_2)
 * body: 5666c270-5666c3ef
 */

int FUN_5666c270(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806b0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
    goto LAB_5666c412;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
    goto LAB_5666c412;
  }
  local_8 = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789fcfa;
    goto LAB_5666c412;
  }
  if (*(int *)(iVar1 + 0x550) - iVar1 == 0x554) {
    if ((((param_2[7] & 0x7fffffffU) == 0) || ((param_2[8] & 0x7fffffffU) == 0)) ||
       ((float)param_2[9] == (float)param_2[10])) {
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      if ((uint)param_2[1] <= *(uint *)(iVar1 + 0x4c)) {
        if ((((uint)param_2[2] <= *(uint *)(iVar1 + 0x50)) &&
            ((uint)(param_2[1] + param_2[3]) <= *(uint *)(iVar1 + 0x4c))) &&
           ((uint)(param_2[4] + param_2[2]) <= *(uint *)(iVar1 + 0x50))) goto LAB_5666c37d;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    iVar1 = -0x7ff8ffa9;
  }
  else {
LAB_5666c37d:
    piVar2 = (int *)(param_1 + 0x30);
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_2;
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0x5c) = 1;
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      iVar1 = (**(code **)(iVar1 + 0x24))
                        (*(undefined4 *)(iVar1 + 0x28),4,*(int *)(param_1 + 0x2c),
                         (int *)(param_1 + 0x30));
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666c412;
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666c412:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== SEH_filter_5666c3f0 @ 5666c3f0 ==== 
 * signature: undefined SEH_filter_5666c3f0(void)
 * body: 5666c3f0-5666c3f5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5666c3f0(void)

{
  return 1;
}



/* ==== SEH_handler_5666c3f6 @ 5666c3f6 ==== 
 * signature: undefined SEH_handler_5666c3f6(void)
 * body: 5666c3f6-5666c424
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5666c3f6(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c405;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c430 @ 5666c430 ==== 
 * signature: undefined4 __stdcall FUN_5666c430(int param_1, int * param_2)
 * body: 5666c430-5666c574
 */

undefined4 FUN_5666c430(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806c0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    local_64 = 0x2c;
    uVar1 = FUN_5666c5b0(param_1,&local_64);
    *param_2 = 0x2c;
    param_2[1] = local_60;
    param_2[2] = local_5c;
    param_2[3] = local_58;
    param_2[4] = local_54;
    param_2[9] = 0;
    local_38 = local_58;
    local_30 = local_54;
    param_2[10] = 0x3f800000;
    uStack_34 = 0;
    fVar2 = (float10)local_50 + (float10)local_48;
    if (DAT_5668519c == 0) {
      fVar3 = (float10)local_58 / (float10)local_48;
    }
    else {
      __adj_fdiv_m32((uint)local_48);
      fVar3 = extraout_ST0;
      fVar2 = extraout_ST1;
    }
    uStack_2c = 0;
    param_2[8] = local_4c;
    param_2[7] = (int)(float)fVar2;
    param_2[5] = (int)(float)fVar3;
    if (DAT_5668519c == 0) {
      fVar2 = (float10)local_30 / (float10)local_44;
    }
    else {
      __adj_fdiv_m32((uint)local_44);
      fVar2 = extraout_ST0_00;
    }
    param_2[6] = (int)(float)fVar2;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== SEH_filter_5666c575 @ 5666c575 ==== 
 * signature: undefined SEH_filter_5666c575(void)
 * body: 5666c575-5666c57a
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5666c575(void)

{
  return 1;
}



/* ==== SEH_handler_5666c57b @ 5666c57b ==== 
 * signature: undefined SEH_handler_5666c57b(void)
 * body: 5666c57b-5666c5a9
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5666c57b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c58a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c5b0 @ 5666c5b0 ==== 
 * signature: undefined4 __stdcall FUN_5666c5b0(int param_1, int * param_2)
 * body: 5666c5b0-5666c66d
 */

undefined4 FUN_5666c5b0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806d0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x5c) == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760305;
    }
    else {
      piVar3 = (int *)(param_1 + 0x30);
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_2 = *piVar3;
        piVar3 = piVar3 + 1;
        param_2 = param_2 + 1;
      }
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666c66e @ 5666c66e ==== 
 * signature: undefined4 __stdcall FUN_5666c66e(void)
 * body: 5666c66e-5666c673
 */

undefined4 FUN_5666c66e(void)

{
  return 1;
}



/* ==== FUN_5666c674 @ 5666c674 ==== 
 * signature: undefined4 __stdcall FUN_5666c674(void)
 * body: 5666c674-5666c6a1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666c674(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c683;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c6b0 @ 5666c6b0 ==== 
 * signature: int __stdcall FUN_5666c6b0(int param_1, int param_2, int * param_3, uint param_4, undefined4 * param_5)
 * body: 5666c6b0-5666c856
 */

int FUN_5666c6b0(int param_1,int param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806e0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else if ((param_3 == (int *)0x0) || (*param_3 != 0x34)) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if ((param_4 & 3) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else if ((*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) ||
            (iVar2 = FUN_5666c050(param_1), iVar2 == 0)) {
      uVar1 = (uint)((param_4 & 3) == 1);
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      uVar3 = (**(code **)(iVar2 + uVar1 * -8 + 0x7c))
                        (*(undefined4 *)(iVar2 + 0x80 + uVar1 * -8),0xf - uVar1,param_2,param_3);
      *param_5 = uVar3;
      if ((*(char *)(*(int *)(param_1 + 0x14) + 0x28f) == 'x') &&
         (pfVar4 = (float *)param_3[3], param_2 != 0)) {
        while( true ) {
          param_2 = param_2 + -1;
          *pfVar4 = *pfVar4 - 2048.0;
          pfVar4[1] = pfVar4[1] - 2048.0;
          pfVar4[2] = pfVar4[2] - 2.0;
          pfVar4[6] = pfVar4[6] - 768.0;
          if (param_2 == 0) break;
          pfVar4[7] = pfVar4[7] - 768.0;
          pfVar4 = pfVar4 + 8;
        }
        pfVar4[7] = pfVar4[7] - 768.0;
      }
      param_3[9] = param_3[9] >> 0x10;
      param_3[10] = param_3[10] >> 0x10;
      param_3[0xb] = param_3[0xb] + 0xffff >> 0x10;
      param_3[0xc] = param_3[0xc] + 0xffff >> 0x10;
      LeaveCriticalSection(DAT_56687464);
      iVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== SEH_filter_5666c857 @ 5666c857 ==== 
 * signature: undefined SEH_filter_5666c857(void)
 * body: 5666c857-5666c85c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5666c857(void)

{
  return 1;
}



/* ==== SEH_handler_5666c85d @ 5666c85d ==== 
 * signature: undefined SEH_handler_5666c85d(void)
 * body: 5666c85d-5666c88b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5666c85d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c86c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c890 @ 5666c890 ==== 
 * signature: undefined4 __stdcall FUN_5666c890(void)
 * body: 5666c890-5666c897
 */

undefined4 FUN_5666c890(void)

{
  return 0x80004001;
}



/* ==== FUN_5666c8a0 @ 5666c8a0 ==== 
 * signature: int __stdcall FUN_5666c8a0(int param_1, int param_2)
 * body: 5666c8a0-5666c96e
 */

int FUN_5666c8a0(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806f0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = 1;
      *(int *)(param_1 + 100) = param_2;
      if (*(int *)(param_1 + 0x2c) == *(int *)(*(int *)(param_1 + 0x14) + 0x40)) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
        iVar1 = (**(code **)(iVar1 + 0x17c))(*(undefined4 *)(iVar1 + 0x180),0x2f,0,param_2);
        if (iVar1 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666c990;
        }
      }
      LeaveCriticalSection(DAT_56687464);
      iVar1 = 0;
    }
  }
LAB_5666c990:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666c96f @ 5666c96f ==== 
 * signature: undefined4 __stdcall FUN_5666c96f(void)
 * body: 5666c96f-5666c974
 */

undefined4 FUN_5666c96f(void)

{
  return 1;
}



/* ==== FUN_5666c975 @ 5666c975 ==== 
 * signature: undefined4 __stdcall FUN_5666c975(void)
 * body: 5666c975-5666c9a2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666c975(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c984;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666c9b0 @ 5666c9b0 ==== 
 * signature: undefined4 __stdcall FUN_5666c9b0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5666c9b0-5666ca67
 */

undefined4 FUN_5666c9b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680700;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x60) == 0) {
      *param_2 = 0;
      *param_3 = 0;
    }
    else {
      *param_3 = 1;
      *param_2 = *(undefined4 *)(param_1 + 100);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666ca68 @ 5666ca68 ==== 
 * signature: undefined4 __stdcall FUN_5666ca68(void)
 * body: 5666ca68-5666ca6d
 */

undefined4 FUN_5666ca68(void)

{
  return 1;
}



/* ==== FUN_5666ca6e @ 5666ca6e ==== 
 * signature: undefined4 __stdcall FUN_5666ca6e(void)
 * body: 5666ca6e-5666ca9b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666ca6e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666ca7d;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666caa0 @ 5666caa0 ==== 
 * signature: int __stdcall FUN_5666caa0(int param_1, int param_2)
 * body: 5666caa0-5666cb77
 */

int FUN_5666caa0(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680710;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(int *)(param_1 + 0x6c) = param_2;
    }
    if (*(int *)(param_1 + 0x2c) == *(int *)(*(int *)(param_1 + 0x14) + 0x40)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      iVar1 = (**(code **)(iVar1 + 0x184))
                        (*(undefined4 *)(iVar1 + 0x188),0x30,0,*(undefined4 *)(param_1 + 0x6c));
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666cb99;
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666cb99:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666cb78 @ 5666cb78 ==== 
 * signature: undefined4 __stdcall FUN_5666cb78(void)
 * body: 5666cb78-5666cb7d
 */

undefined4 FUN_5666cb78(void)

{
  return 1;
}



/* ==== FUN_5666cb7e @ 5666cb7e ==== 
 * signature: undefined4 __stdcall FUN_5666cb7e(void)
 * body: 5666cb7e-5666cbab
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666cb7e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666cb8d;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666cbb0 @ 5666cbb0 ==== 
 * signature: undefined4 __stdcall FUN_5666cbb0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5666cbb0-5666cc67
 */

undefined4 FUN_5666cbb0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680720;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x68) == 0) {
      *param_2 = 0;
      *param_3 = 0;
    }
    else {
      *param_3 = 1;
      *param_2 = *(undefined4 *)(param_1 + 0x6c);
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666cc68 @ 5666cc68 ==== 
 * signature: undefined4 __stdcall FUN_5666cc68(void)
 * body: 5666cc68-5666cc6d
 */

undefined4 FUN_5666cc68(void)

{
  return 1;
}



/* ==== FUN_5666cc6e @ 5666cc6e ==== 
 * signature: undefined4 __stdcall FUN_5666cc6e(void)
 * body: 5666cc6e-5666cc9b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666cc6e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666cc7d;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666cca0 @ 5666cca0 ==== 
 * signature: int __stdcall FUN_5666cca0(int param_1, uint param_2, RECT * param_3, uint param_4)
 * body: 5666cca0-5666ce9b
 */

int FUN_5666cca0(int param_1,uint param_2,RECT *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  BOOL BVar4;
  undefined4 *unaff_FS_OFFSET;
  RECT local_40;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680730;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
    goto LAB_5666cebd;
  }
  local_8 = 0xffffffff;
  local_24 = param_4 & 3;
  if (local_24 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7ff8ffa9;
    goto LAB_5666cebd;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) {
LAB_5666cd78:
    if (*(uint *)(param_1 + 0x74) < param_2) {
      iVar3 = FUN_5666d350((int *)(param_1 + 0x78),param_2 << 4);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(int *)(param_1 + 0x78) = 0;
        iVar3 = -0x7ff8fff2;
        goto LAB_5666ce8c;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x550) - *(int *)(param_1 + 0x14) == 0x554) {
      local_40.left = *(LONG *)(param_1 + 0x34);
      local_40.top = *(LONG *)(param_1 + 0x38);
      local_40.right = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x34);
      local_40.bottom = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x38);
    }
    else {
      local_40.left = 0;
      local_40.top = 0;
      local_40.right = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
      local_40.bottom = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
    }
    iVar3 = 0;
    local_20 = 0;
    if (param_2 != 0) {
      local_28 = param_2;
      do {
        BVar4 = IntersectRect((LPRECT)(*(int *)(param_1 + 0x78) + iVar3),&local_40,param_3);
        if (BVar4 != 0) {
          iVar3 = iVar3 + 0x10;
          local_20 = local_20 + 1;
        }
        param_3 = param_3 + 1;
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *(int *)(param_1 + 0x74) = local_20;
    if (local_24 == 1) {
      iVar3 = 0x2b;
    }
    else if (local_24 == 2) {
      iVar3 = 0x2c;
    }
    else {
      iVar3 = 0x2d;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28);
    *(int *)(*(int *)(param_1 + 0x14) + 0x28) = param_1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c) + iVar3 * 8;
    iVar3 = (**(code **)(iVar1 + 4))
                      (*(undefined4 *)(iVar1 + 8),iVar3,*(undefined4 *)(param_1 + 0x74),
                       *(undefined4 *)(param_1 + 0x78));
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28) = uVar2;
  }
  else {
    iVar3 = FUN_5666c050(param_1);
    if (iVar3 != 0) {
      LeaveCriticalSection(DAT_56687464);
      goto LAB_5666cebd;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
    iVar3 = (**(code **)(iVar3 + 0x17c))
                      (*(undefined4 *)(iVar3 + 0x180),0x2f,0,*(undefined4 *)(param_1 + 100));
    if (iVar3 == 0) goto LAB_5666cd78;
  }
LAB_5666ce8c:
  LeaveCriticalSection(DAT_56687464);
LAB_5666cebd:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_5666ce9c @ 5666ce9c ==== 
 * signature: undefined4 __stdcall FUN_5666ce9c(void)
 * body: 5666ce9c-5666cea1
 */

undefined4 FUN_5666ce9c(void)

{
  return 1;
}



/* ==== FUN_5666cea2 @ 5666cea2 ==== 
 * signature: undefined4 __stdcall FUN_5666cea2(void)
 * body: 5666cea2-5666cecf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666cea2(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666ceb1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666ced0 @ 5666ced0 ==== 
 * signature: int __stdcall FUN_5666ced0(int param_1, int * param_2)
 * body: 5666ced0-5666cfab
 */

int FUN_5666ced0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680740;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2[5] == 0) {
      iVar1 = FUN_5666cfe0(param_1,(int)param_2);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x70) = 1;
        (**(code **)(*param_2 + 4))(param_2);
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd11;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666cfac @ 5666cfac ==== 
 * signature: undefined4 __stdcall FUN_5666cfac(void)
 * body: 5666cfac-5666cfb1
 */

undefined4 FUN_5666cfac(void)

{
  return 1;
}



/* ==== FUN_5666cfb2 @ 5666cfb2 ==== 
 * signature: undefined4 __stdcall FUN_5666cfb2(void)
 * body: 5666cfb2-5666cfdf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666cfb2(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666cfc1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666cfe0 @ 5666cfe0 ==== 
 * signature: undefined4 __cdecl FUN_5666cfe0(int param_1, int param_2)
 * body: 5666cfe0-5666d018
 */

undefined4 __cdecl FUN_5666cfe0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(int **)(param_2 + 0x1c) = piVar1;
  if (param_1 - *(int *)(param_1 + 0x28) == -0x24) {
    *(int *)(param_1 + 0x28) = param_2;
  }
  else {
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  *piVar1 = param_2;
  *(int *)(param_2 + 0x14) = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 0;
}



/* ==== FUN_5666d020 @ 5666d020 ==== 
 * signature: undefined4 __stdcall FUN_5666d020(int param_1, int * param_2)
 * body: 5666d020-5666d126
 */

undefined4 FUN_5666d020(int param_1,int *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680750;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2[5] == param_1) {
      piVar1 = param_2 + 6;
      if (param_2[7] - param_1 == 0x24) {
        *(int *)(param_1 + 0x24) = *piVar1;
      }
      else {
        *(int *)(param_2[7] + 0x18) = *piVar1;
      }
      if (*piVar1 - param_1 == 0x24) {
        *(int *)(param_1 + 0x28) = param_2[7];
      }
      else {
        *(int *)(*piVar1 + 0x1c) = param_2[7];
      }
      param_2[7] = 0;
      *piVar1 = 0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      param_2[5] = 0;
      *(undefined4 *)(param_1 + 0x70) = 1;
      (**(code **)(*param_2 + 8))(param_2);
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x887602f0;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666d127 @ 5666d127 ==== 
 * signature: undefined4 __stdcall FUN_5666d127(void)
 * body: 5666d127-5666d12c
 */

undefined4 FUN_5666d127(void)

{
  return 1;
}



/* ==== FUN_5666d12d @ 5666d12d ==== 
 * signature: undefined4 __stdcall FUN_5666d12d(void)
 * body: 5666d12d-5666d15a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666d12d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666d13c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666d160 @ 5666d160 ==== 
 * signature: undefined4 __stdcall FUN_5666d160(int param_1, int param_2, int * param_3, uint param_4)
 * body: 5666d160-5666d2d7
 */

undefined4 FUN_5666d160(int param_1,int param_2,int *param_3,uint param_4)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680760;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
    goto LAB_5666d2f9;
  }
  if ((param_4 & 1) == 0) {
    if (param_2 != 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_5666d2f9;
    }
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666d2f9;
  }
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666d2f9;
  }
  local_8 = 0xffffffff;
  *param_3 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != param_1)) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x887602f0;
    goto LAB_5666d2f9;
  }
  if (param_4 == 1) {
    iVar3 = *(int *)(param_2 + 0x1c);
    if (param_1 == iVar3) {
      *param_3 = 0;
    }
    else {
LAB_5666d2ad:
      *param_3 = iVar3;
    }
  }
  else if (param_4 == 2) {
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 - param_1 != 0x24) goto LAB_5666d2ad;
    *param_3 = 0;
  }
  else {
    if (param_4 != 4) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_5666d2f9;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    *param_3 = 0;
    if (iVar3 - param_1 != 0x24) goto LAB_5666d2ad;
  }
  if (param_1 - *param_3 == -0x24) {
    *param_3 = 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_5666d2f9:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5666d2d8 @ 5666d2d8 ==== 
 * signature: undefined4 __stdcall FUN_5666d2d8(void)
 * body: 5666d2d8-5666d2dd
 */

undefined4 FUN_5666d2d8(void)

{
  return 1;
}



/* ==== FUN_5666d2de @ 5666d2de ==== 
 * signature: undefined4 __stdcall FUN_5666d2de(void)
 * body: 5666d2de-5666d30b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666d2de(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666d2ed;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666d310 @ 5666d310 ==== 
 * signature: undefined4 __stdcall FUN_5666d310(int * param_1, int param_2)
 * body: 5666d310-5666d34a
 */

undefined4 FUN_5666d310(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0x8007000e;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_56681598)(param_2);
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  *param_1 = iVar1;
  return 0;
}



/* ==== FUN_5666d350 @ 5666d350 ==== 
 * signature: undefined4 __stdcall FUN_5666d350(int * param_1, int param_2)
 * body: 5666d350-5666d39e
 */

undefined4 FUN_5666d350(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (param_1 == (int *)0x0) {
    return 0x8007000e;
  }
  if (param_2 != 0) {
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_FUN_5668159c)(iVar1);
      *param_1 = iVar1;
      return 0;
    }
    uVar2 = FUN_5666d310(param_1,param_2);
    return uVar2;
  }
  FUN_5666d3a0(iVar1);
  *param_1 = 0;
  return 0;
}



/* ==== FUN_5666d3a0 @ 5666d3a0 ==== 
 * signature: undefined __stdcall FUN_5666d3a0(int param_1)
 * body: 5666d3a0-5666d3b4
 */

void FUN_5666d3a0(int param_1)

{
  if (param_1 != 0) {
    (*(code *)PTR_FUN_566815a0)(param_1);
  }
  return;
}



/* ==== FUN_5666d3c0 @ 5666d3c0 ==== 
 * signature: undefined4 __stdcall FUN_5666d3c0(int param_1, char * param_2, int * param_3)
 * body: 5666d3c0-5666d45f
 */

undefined4 FUN_5666d3c0(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680770;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    bVar5 = param_3 == (int *)0x0;
    if (bVar5) {
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      iVar2 = 0x10;
      *param_3 = 0;
      pcVar3 = param_2;
      pcVar4 = "";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = &DAT_56680980;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *param_2 == *pcVar3;
          param_2 = param_2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar5);
        if (!bVar5) {
          uVar1 = 0x80004002;
          goto LAB_5666d475;
        }
      }
      FUN_5666d490(param_1);
      *param_3 = param_1;
      uVar1 = 0;
    }
  }
LAB_5666d475:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666d460 @ 5666d460 ==== 
 * signature: undefined4 __stdcall FUN_5666d460(void)
 * body: 5666d460-5666d465
 */

undefined4 FUN_5666d460(void)

{
  return 1;
}



/* ==== FUN_5666d466 @ 5666d466 ==== 
 * signature: undefined4 __stdcall FUN_5666d466(void)
 * body: 5666d466-5666d487
 */

undefined4 FUN_5666d466(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666d490 @ 5666d490 ==== 
 * signature: int __stdcall FUN_5666d490(int param_1)
 * body: 5666d490-5666d502
 */

int FUN_5666d490(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680780;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666d503 @ 5666d503 ==== 
 * signature: undefined4 __stdcall FUN_5666d503(void)
 * body: 5666d503-5666d508
 */

undefined4 FUN_5666d503(void)

{
  return 1;
}



/* ==== FUN_5666d509 @ 5666d509 ==== 
 * signature: undefined4 __stdcall FUN_5666d509(void)
 * body: 5666d509-5666d533
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666d509(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666d518;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666d540 @ 5666d540 ==== 
 * signature: int __stdcall FUN_5666d540(int * param_1)
 * body: 5666d540-5666d618
 */

int FUN_5666d540(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680790;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      if (param_1[0x17] != 0) {
        (**(code **)(*param_1 + 0x14))(param_1);
      }
      *param_1 = 0;
      if (param_1[4] != 0) {
        *(int *)(param_1[4] + 0xc) = param_1[3];
      }
      *(int *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      if (param_1[0x18] != 0) {
        (**(code **)(*(int *)(param_1[2] + 0x54c) + 0x23c))
                  (*(undefined4 *)(*(int *)(param_1[2] + 0x54c) + 0x240),0x47,param_1[0x18],0);
      }
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666d619 @ 5666d619 ==== 
 * signature: undefined4 __stdcall FUN_5666d619(void)
 * body: 5666d619-5666d61e
 */

undefined4 FUN_5666d619(void)

{
  return 1;
}



/* ==== FUN_5666d61f @ 5666d61f ==== 
 * signature: undefined4 __stdcall FUN_5666d61f(void)
 * body: 5666d61f-5666d649
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666d61f(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666d62e;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_5666d650 @ 5666d650 ==== 
 * signature: undefined4 __stdcall FUN_5666d650(void)
 * body: 5666d650-5666d657
 */

undefined4 FUN_5666d650(void)

{
  return 0x88760005;
}



/* ==== FUN_5666d660 @ 5666d660 ==== 
 * signature: int __stdcall FUN_5666d660(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 5666d660-5666d887
 */

int FUN_5666d660(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_48 [10];
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else if (param_3 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      if (param_4 == 0) {
        *param_3 = 0;
        piVar3 = local_48;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = *param_2;
          param_2 = param_2 + 1;
          piVar3 = piVar3 + 1;
        }
        if (local_48[1] == 0) {
          LeaveCriticalSection(DAT_56687464);
        }
        else if (local_48[3] == 0) {
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          if ((*(uint *)(iVar1 + 0x524) == 0) || ((uint)local_48[3] <= *(uint *)(iVar1 + 0x524))) {
            iVar2 = FUN_5666d310((int *)&local_20,100);
            if (iVar2 == 0) {
              puVar4 = local_20;
              for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar4 = 0;
                puVar4 = puVar4 + 1;
              }
              iVar2 = (**(code **)(*(int *)(iVar1 + 0x54c) + 0x234))
                                (*(undefined4 *)(*(int *)(iVar1 + 0x54c) + 0x238),0x46,
                                 local_20 + 0x18,local_48);
              if (iVar2 == 0) {
                *local_20 = &PTR_FUN_566815a8;
                local_20[1] = 1;
                iVar2 = FUN_5666d8c0(iVar1,(int)local_20);
                if (iVar2 == 0) {
                  *param_3 = local_20;
                  LeaveCriticalSection(DAT_56687464);
                  iVar2 = 0;
                }
                else {
                  FUN_5666d3a0((int)local_20);
                  LeaveCriticalSection(DAT_56687464);
                }
              }
              else {
                FUN_5666d3a0((int)local_20);
                LeaveCriticalSection(DAT_56687464);
              }
            }
            else {
              LeaveCriticalSection(DAT_56687464);
              iVar2 = -0x7ff8fff2;
            }
            goto LAB_5666d8a9;
          }
          LeaveCriticalSection(DAT_56687464);
        }
        iVar2 = -0x7ff8ffa9;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar2 = -0x7ffbfef0;
      }
    }
  }
LAB_5666d8a9:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



/* ==== FUN_5666d888 @ 5666d888 ==== 
 * signature: undefined4 __stdcall FUN_5666d888(void)
 * body: 5666d888-5666d88d
 */

undefined4 FUN_5666d888(void)

{
  return 1;
}



/* ==== FUN_5666d88e @ 5666d88e ==== 
 * signature: undefined4 __stdcall FUN_5666d88e(void)
 * body: 5666d88e-5666d8bb
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666d88e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666d89d;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666d8c0 @ 5666d8c0 ==== 
 * signature: undefined4 __cdecl FUN_5666d8c0(int param_1, int param_2)
 * body: 5666d8c0-5666d8eb
 */

undefined4 __cdecl FUN_5666d8c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + 0x18);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(*piVar1 + 0xc) = param_2 + 0x10;
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 0xc) = piVar1;
  *(int *)(param_2 + 8) = param_1;
  return 0;
}



/* ==== FUN_5666d8f0 @ 5666d8f0 ==== 
 * signature: int __stdcall FUN_5666d8f0(int param_1, int * param_2)
 * body: 5666d8f0-5666da1d
 */

int FUN_5666d8f0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_40 [8];
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807b0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x5c) == 0) {
      piVar3 = param_2;
      piVar4 = local_40;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      *(undefined4 *)(param_1 + 0x5c) = 1;
      DVar1 = GetCurrentProcessId();
      *(DWORD *)(param_1 + 0x14) = DVar1;
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x54c);
      local_20 = (**(code **)(iVar2 + 0x244))
                           (*(undefined4 *)(iVar2 + 0x248),0x48,*(undefined4 *)(param_1 + 0x60),
                            local_40);
      if (local_20 == 0) {
        piVar3 = local_40;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_2 = *piVar3;
          piVar3 = piVar3 + 1;
          param_2 = param_2 + 1;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      local_20 = -0x7789fd36;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}



/* ==== FUN_5666da1e @ 5666da1e ==== 
 * signature: undefined4 __stdcall FUN_5666da1e(void)
 * body: 5666da1e-5666da23
 */

undefined4 FUN_5666da1e(void)

{
  return 1;
}



/* ==== FUN_5666da24 @ 5666da24 ==== 
 * signature: undefined4 __stdcall FUN_5666da24(void)
 * body: 5666da24-5666da51
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666da24(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666da33;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666da60 @ 5666da60 ==== 
 * signature: int __stdcall FUN_5666da60(int param_1)
 * body: 5666da60-5666db47
 */

int FUN_5666da60(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  DWORD DVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807c0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x5c) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd35;
    }
    else {
      DVar2 = GetCurrentProcessId();
      if (*(DWORD *)(param_1 + 0x14) == DVar2) {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x54c);
        iVar1 = (**(code **)(iVar1 + 0x24c))
                          (*(undefined4 *)(iVar1 + 0x250),0x49,*(undefined4 *)(param_1 + 0x60),0);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8ffa9;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666db48 @ 5666db48 ==== 
 * signature: undefined4 __stdcall FUN_5666db48(void)
 * body: 5666db48-5666db4d
 */

undefined4 FUN_5666db48(void)

{
  return 1;
}



/* ==== FUN_5666db4e @ 5666db4e ==== 
 * signature: undefined4 __stdcall FUN_5666db4e(void)
 * body: 5666db4e-5666db7b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666db4e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666db5d;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666db80 @ 5666db80 ==== 
 * signature: undefined4 __stdcall FUN_5666db80(int param_1, int * param_2)
 * body: 5666db80-5666dc20
 */

undefined4 FUN_5666db80(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807d0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x30)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar3 = (int *)(param_1 + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_2;
      param_2 = param_2 + 1;
      piVar3 = piVar3 + 1;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666dc21 @ 5666dc21 ==== 
 * signature: undefined4 __stdcall FUN_5666dc21(void)
 * body: 5666dc21-5666dc26
 */

undefined4 FUN_5666dc21(void)

{
  return 1;
}



/* ==== FUN_5666dc27 @ 5666dc27 ==== 
 * signature: undefined4 __stdcall FUN_5666dc27(void)
 * body: 5666dc27-5666dc54
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666dc27(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666dc36;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666dc60 @ 5666dc60 ==== 
 * signature: undefined4 __stdcall FUN_5666dc60(int param_1, undefined4 * param_2)
 * body: 5666dc60-5666dcfb
 */

undefined4 FUN_5666dc60(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807e0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar3 = (undefined4 *)(param_1 + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666dcfc @ 5666dcfc ==== 
 * signature: undefined4 __stdcall FUN_5666dcfc(void)
 * body: 5666dcfc-5666dd01
 */

undefined4 FUN_5666dcfc(void)

{
  return 1;
}



/* ==== FUN_5666dd02 @ 5666dd02 ==== 
 * signature: undefined4 __stdcall FUN_5666dd02(void)
 * body: 5666dd02-5666dd2f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666dd02(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666dd11;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666dd30 @ 5666dd30 ==== 
 * signature: undefined4 __stdcall FUN_5666dd30(int param_1, undefined4 param_2, FARPROC param_3)
 * body: 5666dd30-5666ddca
 */

undefined4 FUN_5666dd30(int param_1,undefined4 param_2,FARPROC param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  BOOL BVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807f0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    BVar2 = IsBadCodePtr(param_3);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80004001;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666ddcb @ 5666ddcb ==== 
 * signature: undefined4 __stdcall FUN_5666ddcb(void)
 * body: 5666ddcb-5666ddd0
 */

undefined4 FUN_5666ddcb(void)

{
  return 1;
}



/* ==== FUN_5666ddd1 @ 5666ddd1 ==== 
 * signature: undefined4 __stdcall FUN_5666ddd1(void)
 * body: 5666ddd1-5666ddfe
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666ddd1(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666dde0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666de00 @ 5666de00 ==== 
 * signature: undefined4 __stdcall FUN_5666de00(int param_1, int param_2)
 * body: 5666de00-5666de81
 */

undefined4 FUN_5666de00(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680800;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80004001;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_5666de82 @ 5666de82 ==== 
 * signature: undefined4 __stdcall FUN_5666de82(void)
 * body: 5666de82-5666de87
 */

undefined4 FUN_5666de82(void)

{
  return 1;
}



/* ==== FUN_5666de88 @ 5666de88 ==== 
 * signature: undefined4 __stdcall FUN_5666de88(void)
 * body: 5666de88-5666deb5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666de88(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666de97;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666dec0 @ 5666dec0 ==== 
 * signature: undefined4 __cdecl FUN_5666dec0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5666dec0-5666df1a
 */

undefined4 __cdecl FUN_5666dec0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [36];
  
  iVar1 = (**(code **)(param_1 + 0x3b0))(*param_3,param_3[1],param_3[2],param_3[3],param_1);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x18))(iVar1,0x2e,0,auStack_24);
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x34))(param_1,auStack_24);
    return uVar2;
  }
  return 0x80004005;
}



/* ==== FUN_5666df20 @ 5666df20 ==== 
 * signature: undefined4 __stdcall FUN_5666df20(HMODULE param_1, int param_2)
 * body: 5666df20-5666e03e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5666df20(HMODULE param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  HKEY unaff_EBX;
  DWORD DStack_c;
  DWORD local_8 [2];
  
  local_8[0] = 4;
  if (param_2 == 0) {
    FUN_566798f0();
  }
  else if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    FUN_566798c0();
    Ordinal_93(&DAT_5668744c);
    DAT_5668745c = 0x80;
    iVar1 = FUN_56662180();
    DAT_56687448 = 0x100;
    if (iVar1 == 0) {
      DAT_56687448 = DAT_5668745c;
    }
    _DAT_56687458 = (uint)(DAT_56687448 * 4) / 3;
    DAT_56687450 = DAT_56687448 * 2;
    DAT_56687454 = DAT_56687448 * 0x28;
    DAT_5668745c = DAT_56687448;
    LVar2 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_566810bc,
                        (PHKEY)&stack0xfffffff0);
    if (LVar2 == 0) {
      LVar2 = RegQueryValueExA(unaff_EBX,s_FewVertices_566815d0,(LPDWORD)0x0,local_8,
                               (LPBYTE)&DAT_56687444,&DStack_c);
      if ((((LVar2 != 0) || (local_8[0] != 4)) || (DAT_56687444 < 4)) || (0x80 < DAT_56687444)) {
        DAT_56687444 = 0x18;
      }
      RegCloseKey(unaff_EBX);
    }
    else {
      DAT_56687444 = 0x18;
    }
  }
  return 1;
}



/* ==== FUN_5666e040 @ 5666e040 ==== 
 * signature: int __stdcall FUN_5666e040(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666e040-5666e289
 */

int FUN_5666e040(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  EnterCriticalSection(DAT_56687464);
  iVar6 = FUN_5666e6e0(param_1,param_2,param_3,param_4);
  if (iVar6 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar6;
  }
  *(undefined4 *)(param_1 + 0x9d2) = 0xffffffff;
  iVar6 = *(int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar8 = *(int *)(**(int **)(param_1 + 0x54c) + 0x2c), iVar8 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar8 == 0) || ((*(uint *)(*(int *)(iVar8 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
    iVar6 = -0x7789fe52;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x996) = 0;
    FUN_5666e290(param_1);
    LeaveCriticalSection(DAT_56687464);
    return iVar6;
  }
  if (*(short *)(param_1 + 0x568) != 0) {
    (**(code **)(param_1 + 0x98a))(param_1);
  }
  iVar6 = *(int *)(param_1 + 0x972);
  if (iVar6 == 0) {
    iVar6 = **(int **)(param_1 + 0x54c);
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 == 0) goto LAB_5666e254;
    piVar1 = *(int **)(iVar6 + 4);
    iVar6 = piVar1[1];
    iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    uVar5 = *(uint *)(iVar6 + 4);
  }
  else {
    piVar1 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      iVar8 = 0;
      piVar7 = piVar1;
      if (0 < piVar1[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar3 = piVar2[1];
          iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
          if ((*(uint *)(iVar3 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar4 + 0x428);
            *piVar2 = *piVar2 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar1[0x11]);
      }
    }
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)(iVar6 + 0x2c) == 0) goto LAB_5666e254;
    piVar1 = *(int **)(*(int *)(iVar6 + 0x2c) + 4);
    iVar6 = piVar1[1];
    iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    uVar5 = *(uint *)(iVar6 + 4);
  }
  if ((uVar5 & 2) == 0) {
    *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
  }
LAB_5666e254:
  *(undefined4 *)(param_1 + 0x9c2) = *(undefined4 *)(param_1 + 0x9ba);
  *(code **)(param_1 + 0x98e) = FUN_5666e3f0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  return 0;
}



/* ==== FUN_5666e290 @ 5666e290 ==== 
 * signature: undefined __cdecl FUN_5666e290(int param_1)
 * body: 5666e290-5666e3e4
 */

void __cdecl FUN_5666e290(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x9ce) = 0;
  *(undefined4 *)(param_1 + 0x9c2) = 0;
  *(undefined4 *)(param_1 + 0x9c6) = 0;
  *(undefined4 *)(param_1 + 0x9d2) = 0;
  if (*(int *)(param_1 + 0x996) != 0) {
    iVar1 = *(int *)(param_1 + 0x972);
    if (iVar1 == 0) {
      iVar8 = **(int **)(param_1 + 0x54c);
      piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
      iVar1 = piVar2[1];
      iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar4 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
      iVar8 = *(int *)(iVar8 + 0x2c);
      if (iVar8 == 0) goto LAB_5666e3d6;
      piVar2 = *(int **)(iVar8 + 4);
      iVar8 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      uVar6 = *(uint *)(iVar8 + 4);
    }
    else {
      piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar7 = piVar2, 0 < piVar2[0x11])) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + -1;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar2[0x11]);
      }
      piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
      iVar8 = piVar2[1];
      iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      if ((*(uint *)(iVar8 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar4 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
      if (*(int *)(iVar1 + 0x2c) == 0) goto LAB_5666e3d6;
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar8 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      uVar6 = *(uint *)(iVar8 + 4);
    }
    if ((uVar6 & 2) == 0) {
      *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + -1;
    }
  }
LAB_5666e3d6:
  *(undefined4 *)(param_1 + 0x996) = 0;
  return;
}



/* ==== FUN_5666e3f0 @ 5666e3f0 ==== 
 * signature: undefined1 * __cdecl FUN_5666e3f0(int * param_1, uint param_2)
 * body: 5666e3f0-5666e691
 */

undefined1 * __cdecl FUN_5666e3f0(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)param_1[0x153];
  iVar10 = *(int *)((int)param_1 + 0x972);
  if (iVar10 == 0) {
    piVar7 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar9 + 0x428);
      *piVar7 = *piVar7 + -1;
    }
    if (*(int *)(iVar1 + 0x2c) == 0) goto LAB_5666e520;
    piVar7 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    uVar5 = *(uint *)(iVar10 + 4);
  }
  else {
    piVar7 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar9 = 0;
      piVar8 = piVar7;
      if (0 < piVar7[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar3 = piVar2[1];
          iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
          if ((*(uint *)(iVar3 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar4 + 0x428);
            *piVar2 = *piVar2 + -1;
          }
          iVar9 = iVar9 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar9 < piVar7[0x11]);
      }
    }
    piVar7 = *(int **)(*(int *)(iVar10 + 0x28) + 4);
    iVar9 = piVar7[1];
    iVar3 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
    if ((*(uint *)(iVar9 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar3 + 0x428);
      *piVar7 = *piVar7 + -1;
    }
    if (*(int *)(iVar10 + 0x2c) == 0) goto LAB_5666e520;
    piVar7 = *(int **)(*(int *)(iVar10 + 0x2c) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    uVar5 = *(uint *)(iVar10 + 4);
  }
  if ((uVar5 & 2) == 0) {
    *(int *)(iVar9 + 0x428) = *(int *)(iVar9 + 0x428) + -1;
  }
LAB_5666e520:
  puVar6 = (undefined1 *)
           FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                        *(float **)((int)param_1 + 0x9c2),*(int *)((int)param_1 + 0x9c6));
  if ((puVar6 == (undefined1 *)0x0) && (*(int *)(*(int *)(iVar1 + 0x5c) + 0x1e0) == 0)) {
    if (*(int *)((int)param_1 + 0x99a) == 3) {
      piVar7 = *(int **)((int)param_1 + 0x9c2);
    }
    else {
      piVar7 = (int *)param_1[0x285];
    }
    puVar6 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),*(int *)((int)param_1 + 0x99a),
                          piVar7,*(uint *)((int)param_1 + 0x9c6),param_2,
                          *(uint *)((int)param_1 + 0x9da));
  }
  iVar1 = *(int *)((int)param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = *(int *)param_1[0x153];
    FUN_5666e6a0(*(int *)(iVar1 + 0x28),1);
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      FUN_5666e6a0(iVar1,1);
    }
  }
  else {
    piVar7 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar10 = 0;
      piVar8 = piVar7;
      if (0 < piVar7[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar9 = piVar2[1];
          iVar3 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          if ((*(uint *)(iVar9 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar3 + 0x428);
            *piVar2 = *piVar2 + 1;
          }
          iVar10 = iVar10 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar10 < piVar7[0x11]);
      }
    }
    piVar7 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + 1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar9 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar7 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar7[1];
      iVar10 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar10 + 0x428) = *(int *)(iVar10 + 0x428) + 1;
        return puVar6;
      }
    }
  }
  return puVar6;
}



/* ==== FUN_5666e6a0 @ 5666e6a0 ==== 
 * signature: undefined __cdecl FUN_5666e6a0(int param_1, int param_2)
 * body: 5666e6a0-5666e6d3
 */

void __cdecl FUN_5666e6a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int **)(param_1 + 4))[1];
  iVar3 = *(int *)(*(int *)(**(int **)(param_1 + 4) + 8) + 4);
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + param_2;
  if ((*(uint *)(iVar2 + 4) & 2) == 0) {
    piVar1 = (int *)(iVar3 + 0x428);
    *piVar1 = *piVar1 + param_2;
  }
  return;
}



/* ==== FUN_5666e6e0 @ 5666e6e0 ==== 
 * signature: int __cdecl FUN_5666e6e0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666e6e0-5666e8a1
 */

int __cdecl FUN_5666e6e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b00;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if ((((param_2 < 1) || (6 < param_2)) || (param_3 < 1)) || (3 < param_3)) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (*(int *)(param_1 + 0x38c) == 0) {
        iVar1 = -0x7789fd07;
      }
      else if (*(int *)(param_1 + 0x28) == 0) {
        iVar1 = -0x7789fd21;
      }
      else if (*(int *)(*(int *)(param_1 + 0x28) + 0x5c) == 0) {
        iVar1 = -0x7789fcfb;
      }
      else {
        if (*(int *)(param_1 + 0x9ba) == 0) {
          iVar1 = FUN_5666d310((int *)(param_1 + 0x9ba),0x2000);
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            iVar1 = -0x7ff8fff2;
            goto LAB_5666e8b7;
          }
          iVar1 = FUN_5666d310((int *)(param_1 + 0x9be),0x2000);
          if (iVar1 != 0) {
            FUN_5666d3a0(*(int *)(param_1 + 0x9ba));
            LeaveCriticalSection(DAT_56687464);
            iVar1 = -0x7ff8fff2;
            goto LAB_5666e8b7;
          }
          *(undefined4 *)(param_1 + 0x9ca) = 0x100;
          *(undefined4 *)(param_1 + 0x9d6) = 0x1000;
        }
        *(undefined4 *)(param_1 + 0x996) = 1;
        *(int *)(param_1 + 0x99a) = param_3;
        *(int *)(param_1 + 0x99e) = param_2;
        *(undefined4 *)(param_1 + 0x9c6) = 0;
        *(undefined4 *)(param_1 + 0x9ca) = 0x100;
        *(undefined4 *)(param_1 + 0x9d6) = 0x1000;
        *(undefined4 *)(param_1 + 0x9d2) = 0;
        *(undefined4 *)(param_1 + 0x9c2) = 0;
        *(undefined4 *)(param_1 + 0x9ce) = 0;
        *(undefined4 *)(param_1 + 0x9da) = param_4;
        *(undefined2 *)(param_1 + 0x9de) = 0;
        if (*(int *)(param_1 + 0x40) != *(int *)(*(int *)(param_1 + 0x28) + 0x2c)) {
          iVar1 = FUN_5666c050(*(int *)(param_1 + 0x28));
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666e8b7;
          }
        }
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0x7789fcfe;
    }
  }
LAB_5666e8b7:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_5666e8a2 @ 5666e8a2 ==== 
 * signature: undefined4 __stdcall FUN_5666e8a2(void)
 * body: 5666e8a2-5666e8a7
 */

undefined4 FUN_5666e8a2(void)

{
  return 1;
}



/* ==== FUN_5666e8a8 @ 5666e8a8 ==== 
 * signature: undefined4 __stdcall FUN_5666e8a8(void)
 * body: 5666e8a8-5666e8c7
 */

undefined4 FUN_5666e8a8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666e8d0 @ 5666e8d0 ==== 
 * signature: int __stdcall FUN_5666e8d0(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, undefined4 param_6)
 * body: 5666e8d0-5666e8f6
 */

int FUN_5666e8d0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b10;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  if (((param_2 == 1) || (0xffff < param_5)) || (param_5 == 0)) {
    iVar6 = -0x7ff8ffa9;
    goto LAB_5666eb4a;
  }
  uStack_8 = 0xffffffff;
  iVar6 = FUN_5666e6e0(param_1,param_2,param_3,param_6);
  if (iVar6 != 0) goto LAB_5666eb4a;
  iVar6 = *(int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar8 = *(int *)(**(int **)(param_1 + 0x54c) + 0x2c), iVar8 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar8 == 0) || ((*(uint *)(*(int *)(iVar8 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
    iVar6 = -0x7789fe52;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x996) = 0;
    FUN_5666e290(param_1);
    goto LAB_5666eb4a;
  }
  EnterCriticalSection(DAT_56687464);
  if (*(short *)(param_1 + 0x568) != 0) {
    (**(code **)(param_1 + 0x98a))(param_1);
  }
  iVar6 = *(int *)(param_1 + 0x972);
  if (iVar6 == 0) {
    iVar6 = **(int **)(param_1 + 0x54c);
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 != 0) {
      piVar1 = *(int **)(iVar6 + 4);
      iVar6 = piVar1[1];
      iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar5 = *(uint *)(iVar6 + 4);
      goto joined_r0x5666eaf3;
    }
  }
  else {
    piVar1 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      iVar8 = 0;
      piVar7 = piVar1;
      if (0 < piVar1[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar3 = piVar2[1];
          iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
          if ((*(uint *)(iVar3 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar4 + 0x428);
            *piVar2 = *piVar2 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar1[0x11]);
      }
    }
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)(iVar6 + 0x2c) != 0) {
      piVar1 = *(int **)(*(int *)(iVar6 + 0x2c) + 4);
      iVar6 = piVar1[1];
      iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar5 = *(uint *)(iVar6 + 4);
joined_r0x5666eaf3:
      if ((uVar5 & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
      }
    }
  }
  *(uint *)(param_1 + 0x9c6) = param_5;
  *(undefined4 *)(param_1 + 0x9c2) = param_4;
  *(code **)(param_1 + 0x98e) = FUN_5666eb60;
  *(undefined4 *)(param_1 + 0x9ce) = *(undefined4 *)(param_1 + 0x9be);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar6 = 0;
LAB_5666eb4a:
  *unaff_FS_OFFSET = uStack_14;
  return iVar6;
}



/* ==== FUN_5666e8f7 @ 5666e8f7 ==== 
 * signature: int __fastcall FUN_5666e8f7(int param_1)
 * body: 5666e8f7-5666eb34
 */

int __fastcall FUN_5666e8f7(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (((in_ZF) || (0xffff < *(uint *)(unaff_EBP + 0x18))) || (*(int *)(unaff_EBP + 0x18) == 0)) {
    iVar7 = -0x7ff8ffa9;
    goto LAB_5666eb4a;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar9 = *(int *)(unaff_EBP + 8);
  iVar7 = FUN_5666e6e0(iVar9,param_1,*(int *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x1c));
  if (iVar7 != 0) goto LAB_5666eb4a;
  iVar7 = *(int *)(*(int *)(**(int **)(iVar9 + 0x54c) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar7 + 4) + 0x20) == 0) &&
     ((iVar1 = *(int *)(**(int **)(iVar9 + 0x54c) + 0x2c), iVar1 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) == 0) {
      if ((iVar1 == 0) || ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = -0x7789fe3e;
      }
    }
    else {
      iVar7 = -0x7789fe3e;
    }
  }
  else {
    iVar7 = -0x7789fe52;
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar9 + 0x996) = 0;
    FUN_5666e290(iVar9);
    goto LAB_5666eb4a;
  }
  EnterCriticalSection(DAT_56687464);
  if (*(short *)(iVar9 + 0x568) != 0) {
    (**(code **)(iVar9 + 0x98a))(iVar9);
  }
  if (*(int *)(iVar9 + 0x972) == 0) {
    iVar7 = **(int **)(iVar9 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar7 + 0x28) + 4);
    iVar1 = piVar2[1];
    iVar5 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar5 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    iVar7 = *(int *)(iVar7 + 0x2c);
    if (iVar7 != 0) {
      piVar2 = *(int **)(iVar7 + 4);
      iVar7 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      uVar4 = *(uint *)(iVar7 + 4);
      goto joined_r0x5666eaf3;
    }
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x96a);
    *(int *)(unaff_EBP + -0x1c) = *(int *)(iVar9 + 0x972) + 0x20;
    piVar2 = (int *)**(int **)(iVar7 + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar7 = 0;
      if (0 < piVar2[0x11]) {
        *(int *)(unaff_EBP + 8) = iVar9;
        piVar8 = piVar2;
        do {
          piVar3 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar9 = piVar3[1];
          iVar1 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          if ((*(uint *)(iVar9 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar1 + 0x428);
            *piVar3 = *piVar3 + 1;
          }
          piVar8 = piVar8 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar2[0x11]);
        iVar9 = *(int *)(unaff_EBP + 8);
      }
    }
    piVar2 = *(int **)(*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + 4);
    iVar7 = piVar2[1];
    iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
    if ((*(uint *)(iVar7 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar1 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    iVar7 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc);
    if (iVar7 != 0) {
      piVar2 = *(int **)(iVar7 + 4);
      iVar7 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      uVar4 = *(uint *)(iVar7 + 4);
joined_r0x5666eaf3:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + 1;
      }
    }
  }
  uVar6 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar9 + 0x9c6) = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(iVar9 + 0x9c2) = uVar6;
  *(code **)(iVar9 + 0x98e) = FUN_5666eb60;
  *(undefined4 *)(iVar9 + 0x9ce) = *(undefined4 *)(iVar9 + 0x9be);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar7 = 0;
LAB_5666eb4a:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar7;
}



/* ==== FUN_5666eb35 @ 5666eb35 ==== 
 * signature: undefined4 __stdcall FUN_5666eb35(void)
 * body: 5666eb35-5666eb3a
 */

undefined4 FUN_5666eb35(void)

{
  return 1;
}



/* ==== FUN_5666eb3b @ 5666eb3b ==== 
 * signature: undefined4 __stdcall FUN_5666eb3b(void)
 * body: 5666eb3b-5666eb5c
 */

undefined4 FUN_5666eb3b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_5666eb60 @ 5666eb60 ==== 
 * signature: undefined1 * __cdecl FUN_5666eb60(int * param_1, uint param_2)
 * body: 5666eb60-5666fc94
 */

undefined1 * __cdecl FUN_5666eb60(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  ushort *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint local_14;
  
  iVar2 = *(int *)((int)param_1 + 0x972);
  iVar14 = *(int *)param_1[0x153];
  if (iVar2 == 0) {
    FUN_5666e6a0(*(int *)(iVar14 + 0x28),-1);
    iVar2 = *(int *)(iVar14 + 0x2c);
  }
  else {
    piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)*piVar16;
      iVar12 = 0;
      piVar11 = piVar16;
      if (0 < piVar16[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
          iVar10 = piVar3[1];
          iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
          if ((*(uint *)(iVar10 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar4 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar12 = iVar12 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar12 < piVar16[0x11]);
      }
    }
    piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
    iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
    iVar10 = piVar16[1];
    piVar16 = (int *)(iVar10 + 0x20);
    *piVar16 = *piVar16 + -1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar16 = (int *)(iVar12 + 0x428);
      *piVar16 = *piVar16 + -1;
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  if (iVar2 != 0) {
    FUN_5666e6a0(iVar2,-1);
  }
  if (*(int *)((int)param_1 + 0x996) == 1) {
    *(undefined4 *)((int)param_1 + 0x996) = 2;
    DAT_56686978 = 0;
    uVar7 = *(uint *)((int)param_1 + 0x9d2);
    if (uVar7 < *(uint *)((int)param_1 + 0x9d6)) {
      iVar2 = *(int *)((int)param_1 + 0x99a);
      if (((iVar2 != 1) && (iVar2 != 2)) || (*(uint *)((int)param_1 + 0x9c6) <= uVar7 * 2)) {
        puVar8 = (undefined1 *)
                 FUN_56675550((int)param_1,iVar2,*(float **)((int)param_1 + 0x9c2),
                              *(int *)((int)param_1 + 0x9c6));
        if (puVar8 == (undefined1 *)0x0) {
          if (*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) != 0) {
            FUN_5666fcb0((int)param_1,1);
            return (undefined1 *)0x0;
          }
          if (*(int *)((int)param_1 + 0x99a) == 3) {
            piVar16 = *(int **)((int)param_1 + 0x9c2);
          }
          else {
            piVar16 = (int *)param_1[0x285];
          }
          puVar8 = FUN_56675800(param_1,*(int *)((int)param_1 + 0x99e),
                                *(int *)((int)param_1 + 0x99a),piVar16,
                                *(uint *)((int)param_1 + 0x9c6),*(ushort **)((int)param_1 + 0x9ce),
                                *(uint *)((int)param_1 + 0x9d2),param_2,
                                *(uint *)((int)param_1 + 0x9da));
          FUN_5666fcb0((int)param_1,1);
          return puVar8;
        }
        iVar2 = *(int *)((int)param_1 + 0x972);
        if (iVar2 == 0) {
          iVar2 = *(int *)param_1[0x153];
          FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
          iVar2 = *(int *)(iVar2 + 0x2c);
          if (iVar2 != 0) {
            FUN_5666e6a0(iVar2,1);
          }
        }
        else {
          piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
          if (piVar16 != (int *)0x0) {
            piVar16 = (int *)*piVar16;
            iVar14 = 0;
            piVar11 = piVar16;
            if (0 < piVar16[0x11]) {
              do {
                iVar14 = iVar14 + 1;
                FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
                piVar11 = piVar11 + 1;
              } while (iVar14 < piVar16[0x11]);
            }
          }
          FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
          if (*(int *)(iVar2 + 0x2c) != 0) {
            FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
            return puVar8;
          }
        }
        return puVar8;
      }
      iVar2 = *(int *)((int)param_1 + 0x9c2);
      puVar5 = *(undefined4 **)((int)param_1 + 0x9ba);
      switch(*(undefined4 *)((int)param_1 + 0x99e)) {
      case 2:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)((int)param_1 + 0x9ca) >> 1;
            uVar9 = *(uint *)((int)param_1 + 0x9d2) >> 1;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            if (uVar7 != 0) {
              iVar12 = uVar7 * 2;
              puVar13 = puVar5;
              do {
                uVar1 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
                puVar18 = puVar13;
                for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar18 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                }
                iVar12 = iVar12 + -1;
                puVar13 = puVar13 + 8;
              } while (iVar12 != 0);
            }
            uVar9 = uVar7 * 2;
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar9);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar9,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar9;
          } while (local_14 < *(uint *)((int)param_1 + 0x9d2));
        }
        break;
      case 3:
        local_14 = 0;
        if (uVar7 != 1) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 1;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 1;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar6 = uVar7 + 1;
            puVar13 = puVar5;
            for (uVar9 = uVar6; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar6);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                iVar12 = piVar16[1];
                piVar16 = (int *)(iVar12 + 0x20);
                *piVar16 = *piVar16 + 1;
                if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar14 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar6,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 1U);
        }
        break;
      case 4:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)((int)param_1 + 0x9ca) / 3;
            uVar9 = *(uint *)((int)param_1 + 0x9d2) / 3;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar9 = uVar7 * 3;
            puVar13 = puVar5;
            for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar9);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar9,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar9;
          } while (local_14 < *(uint *)((int)param_1 + 0x9d2));
        }
        break;
      case 5:
        local_14 = 0;
        if (uVar7 != 2) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 2;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 2;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar6 = uVar7 + 2;
            puVar13 = puVar5;
            for (uVar9 = uVar6; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar6);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar6,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 2U);
        }
        break;
      case 6:
        puVar13 = (undefined4 *)(iVar2 + (uint)**(ushort **)((int)param_1 + 0x9ce) * 0x20);
        puVar17 = puVar5;
        for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar17 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar17 = puVar17 + 1;
        }
        local_14 = 1;
        if (1 < *(int *)((int)param_1 + 0x9d2) - 1U) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 2;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 2;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (iVar12 = uVar7 + 1; iVar12 != 0; iVar12 = iVar12 + -1) {
              puVar13 = puVar13 + 8;
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar7 + 2);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar7 + 2
                                      ,uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      iVar14 = iVar14 + 1;
                      FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 1U);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x972);
      if (iVar2 == 0) {
        iVar2 = *(int *)param_1[0x153];
        FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
        iVar2 = *(int *)(iVar2 + 0x2c);
        if (iVar2 != 0) {
          FUN_5666e6a0(iVar2,1);
        }
      }
      else {
        piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          iVar14 = 0;
          piVar11 = piVar16;
          if (0 < piVar16[0x11]) {
            do {
              iVar14 = iVar14 + 1;
              FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
              piVar11 = piVar11 + 1;
            } while (iVar14 < piVar16[0x11]);
          }
        }
        FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
          return (undefined1 *)0x0;
        }
      }
      return (undefined1 *)0x0;
    }
    puVar8 = (undefined1 *)
             FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                          *(float **)((int)param_1 + 0x9c2),*(int *)((int)param_1 + 0x9c6));
    if (puVar8 != (undefined1 *)0x0) {
      FUN_5666fcb0((int)param_1,1);
      return puVar8;
    }
    if (*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) != 0) {
      DAT_56686978 = 1;
      FUN_5666fcb0((int)param_1,1);
      return (undefined1 *)0x0;
    }
  }
  if (DAT_56686978 != 0) {
    FUN_5666fcb0((int)param_1,1);
    return (undefined1 *)0x0;
  }
  if (*(int *)((int)param_1 + 0x99a) == 3) {
    piVar16 = *(int **)((int)param_1 + 0x9c2);
  }
  else {
    piVar16 = (int *)param_1[0x285];
  }
  puVar8 = FUN_56675800(param_1,*(int *)((int)param_1 + 0x99e),*(int *)((int)param_1 + 0x99a),
                        piVar16,*(uint *)((int)param_1 + 0x9c6),*(ushort **)((int)param_1 + 0x9ce),
                        *(uint *)((int)param_1 + 0x9d2),param_2,*(uint *)((int)param_1 + 0x9da));
  FUN_5666fcb0((int)param_1,1);
  return puVar8;
}



/* ==== FUN_5666fcb0 @ 5666fcb0 ==== 
 * signature: undefined __cdecl FUN_5666fcb0(int param_1, int param_2)
 * body: 5666fcb0-5666fe04
 */

void __cdecl FUN_5666fcb0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    iVar4 = piVar2[1];
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + param_2;
    if ((*(uint *)(iVar4 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar7 + 0x428);
      *piVar2 = *piVar2 + param_2;
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 4);
      iVar1 = piVar2[1];
      iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar7 + 0x428);
        *piVar2 = *piVar2 + param_2;
      }
    }
  }
  else {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar7 = 0;
      piVar6 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar6 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + param_2;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + param_2;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar7 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + param_2;
    if ((*(uint *)(iVar7 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + param_2;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar2[1];
      iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar7 + 0x428) = *(int *)(iVar7 + 0x428) + param_2;
        return;
      }
    }
  }
  return;
}



/* ==== FUN_5666fe10 @ 5666fe10 ==== 
 * signature: int __stdcall FUN_5666fe10(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666fe10-566700a4
 */

int FUN_5666fe10(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  EnterCriticalSection(DAT_56687464);
  iVar4 = FUN_5666e6e0(param_1,param_2,param_3,param_4);
  if (iVar4 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x9d2) = 0xffffffff;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar4 + 4) + 0x20) == 0) &&
     ((iVar7 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar7 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar4 + 0x1c) & 0x10000000) == 0) {
      if ((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar4 = 0;
        piVar5 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)*piVar5;
          piVar6 = piVar5 + 0x11;
          if (0 < *piVar6) {
            do {
              iVar7 = *(int *)(*(int *)(*piVar5 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar7 + 4) + 0x20) != 0) goto LAB_5666ff0f;
              if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) != 0) {
                iVar4 = -0x7789fe3e;
                goto LAB_5666ff14;
              }
              piVar5 = piVar5 + 1;
              iVar4 = iVar4 + 1;
            } while (iVar4 < *piVar6);
          }
        }
        iVar4 = 0;
      }
      else {
        iVar4 = -0x7789fe3e;
      }
    }
    else {
      iVar4 = -0x7789fe3e;
    }
  }
  else {
LAB_5666ff0f:
    iVar4 = -0x7789fe52;
  }
LAB_5666ff14:
  if (iVar4 == 0) {
    (**(code **)(param_1 + 0x98a))(param_1);
    iVar4 = *(int *)(param_1 + 0x972);
    if (iVar4 == 0) {
      iVar4 = **(int **)(param_1 + 0x54c);
      piVar5 = *(int **)(*(int *)(iVar4 + 0x28) + 4);
      iVar7 = piVar5[1];
      iVar2 = *(int *)(*(int *)(*piVar5 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      if ((*(uint *)(iVar7 + 4) & 2) == 0) {
        piVar5 = (int *)(iVar2 + 0x428);
        *piVar5 = *piVar5 + 1;
      }
      iVar4 = *(int *)(iVar4 + 0x2c);
      if (iVar4 != 0) {
        piVar5 = *(int **)(iVar4 + 4);
        iVar4 = piVar5[1];
        iVar7 = *(int *)(*(int *)(*piVar5 + 8) + 4);
        *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
        if ((*(uint *)(iVar4 + 4) & 2) == 0) {
          piVar5 = (int *)(iVar7 + 0x428);
          *piVar5 = *piVar5 + 1;
        }
      }
    }
    else {
      piVar5 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)*piVar5;
        iVar7 = 0;
        piVar6 = piVar5;
        if (0 < piVar5[0x11]) {
          do {
            piVar1 = *(int **)(*(int *)(*piVar6 + 0x30) + 4);
            iVar2 = piVar1[1];
            iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
            *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
            if ((*(uint *)(iVar2 + 4) & 2) == 0) {
              piVar1 = (int *)(iVar3 + 0x428);
              *piVar1 = *piVar1 + 1;
            }
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar7 < piVar5[0x11]);
        }
      }
      piVar5 = *(int **)(*(int *)(iVar4 + 0x28) + 4);
      iVar7 = piVar5[1];
      iVar2 = *(int *)(*(int *)(*piVar5 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      if ((*(uint *)(iVar7 + 4) & 2) == 0) {
        piVar5 = (int *)(iVar2 + 0x428);
        *piVar5 = *piVar5 + 1;
      }
      if (*(int *)(iVar4 + 0x2c) != 0) {
        piVar5 = *(int **)(*(int *)(iVar4 + 0x2c) + 4);
        iVar4 = *(int *)(*(int *)(*piVar5 + 8) + 4);
        iVar7 = piVar5[1];
        piVar5 = (int *)(iVar7 + 0x20);
        *piVar5 = *piVar5 + 1;
        if ((*(uint *)(iVar7 + 4) & 2) == 0) {
          *(int *)(iVar4 + 0x428) = *(int *)(iVar4 + 0x428) + 1;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x9c2) = *(undefined4 *)(param_1 + 0x9ba);
    *(code **)(param_1 + 0x98e) = FUN_566700b0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x996) = 0;
  FUN_5666e290(param_1);
  LeaveCriticalSection(DAT_56687464);
  return iVar4;
}



/* ==== FUN_566700b0 @ 566700b0 ==== 
 * signature: int __cdecl FUN_566700b0(int param_1, uint param_2)
 * body: 566700b0-56670331
 */

int __cdecl FUN_566700b0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x972);
  iVar1 = *(int *)(param_1 + 0x96a);
  if (iVar6 == 0) {
    iVar6 = **(int **)(param_1 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 != 0) {
      piVar2 = *(int **)(iVar6 + 4);
      iVar6 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      iVar8 = piVar2[1];
      piVar2 = (int *)(iVar8 + 0x20);
      *piVar2 = *piVar2 + -1;
      if ((*(uint *)(iVar8 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar6 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
    }
  }
  else {
    piVar2 = (int *)**(int **)(iVar1 + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar8 = 0;
      piVar7 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + -1;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    if (*(int *)(iVar6 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar6 + 0x2c) + 4);
      iVar6 = piVar2[1];
      iVar8 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + -1;
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + -1;
      }
    }
  }
  iVar6 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9c2),
                       *(uint *)(param_1 + 0x9c6));
  if ((iVar6 == 0) && (*(int *)(iVar1 + 0x16c) == 0)) {
    iVar6 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),param_2)
    ;
  }
  iVar1 = *(int *)(param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x54c);
    FUN_5666e6a0(*(int *)(iVar1 + 0x28),1);
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      FUN_5666e6a0(iVar1,1);
    }
  }
  else {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar8 = 0;
      piVar7 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar2[1];
      iVar8 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
        return iVar6;
      }
    }
  }
  return iVar6;
}



/* ==== FUN_56670340 @ 56670340 ==== 
 * signature: int __stdcall FUN_56670340(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, undefined4 param_6)
 * body: 56670340-56670366
 */

int FUN_56670340(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b20;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  if (((param_2 == 1) || (0xffff < param_5)) || (param_5 == 0)) {
    iVar5 = -0x7ff8ffa9;
    goto LAB_56670612;
  }
  uStack_8 = 0xffffffff;
  iVar5 = FUN_5666e6e0(param_1,param_2,param_3,param_6);
  if (iVar5 != 0) goto LAB_56670612;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar5 + 4) + 0x20) == 0) &&
     ((iVar8 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar8 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar5 + 0x1c) & 0x10000000) == 0) {
      if ((iVar8 == 0) || ((*(uint *)(*(int *)(iVar8 + 4) + 0x1c) & 0x10000000) == 0)) {
        piVar6 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar6 != (int *)0x0) {
          piVar6 = (int *)*piVar6;
          iVar5 = 0;
          piVar7 = piVar6 + 0x11;
          if (0 < *piVar7) {
            do {
              iVar8 = *(int *)(*(int *)(*piVar6 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar8 + 4) + 0x20) != 0) goto LAB_56670457;
              if ((*(uint *)(iVar8 + 0x1c) & 0x10000000) != 0) {
                iVar5 = -0x7789fe3e;
                goto LAB_5667045c;
              }
              piVar6 = piVar6 + 1;
              iVar5 = iVar5 + 1;
            } while (iVar5 < *piVar7);
          }
        }
        iVar5 = 0;
      }
      else {
        iVar5 = -0x7789fe3e;
      }
    }
    else {
      iVar5 = -0x7789fe3e;
    }
  }
  else {
LAB_56670457:
    iVar5 = -0x7789fe52;
  }
LAB_5667045c:
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x996) = 0;
    FUN_5666e290(param_1);
    goto LAB_56670612;
  }
  EnterCriticalSection(DAT_56687464);
  *(uint *)(param_1 + 0x9c6) = param_5;
  *(undefined4 *)(param_1 + 0x9c2) = param_4;
  *(code **)(param_1 + 0x98e) = FUN_56670630;
  *(undefined4 *)(param_1 + 0x9ce) = *(undefined4 *)(param_1 + 0x9be);
  *(code **)(param_1 + 0x98e) = FUN_56670630;
  (**(code **)(param_1 + 0x98a))(param_1);
  iVar5 = *(int *)(param_1 + 0x972);
  if (iVar5 == 0) {
    iVar5 = **(int **)(param_1 + 0x54c);
    piVar6 = *(int **)(*(int *)(iVar5 + 0x28) + 4);
    iVar8 = piVar6[1];
    iVar2 = *(int *)(*(int *)(*piVar6 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar6 = (int *)(iVar2 + 0x428);
      *piVar6 = *piVar6 + 1;
    }
    iVar5 = *(int *)(iVar5 + 0x2c);
    if (iVar5 != 0) {
      piVar6 = *(int **)(iVar5 + 4);
      iVar5 = piVar6[1];
      iVar8 = *(int *)(*(int *)(*piVar6 + 8) + 4);
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      uVar4 = *(uint *)(iVar5 + 4);
      goto joined_r0x566705d8;
    }
  }
  else {
    piVar6 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)*piVar6;
      iVar8 = 0;
      piVar7 = piVar6;
      if (0 < piVar6[0x11]) {
        do {
          piVar1 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar2 = piVar1[1];
          iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
          *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
          if ((*(uint *)(iVar2 + 4) & 2) == 0) {
            piVar1 = (int *)(iVar3 + 0x428);
            *piVar1 = *piVar1 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar6[0x11]);
      }
    }
    piVar6 = *(int **)(*(int *)(iVar5 + 0x28) + 4);
    iVar8 = piVar6[1];
    iVar2 = *(int *)(*(int *)(*piVar6 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar6 = (int *)(iVar2 + 0x428);
      *piVar6 = *piVar6 + 1;
    }
    if (*(int *)(iVar5 + 0x2c) != 0) {
      piVar6 = *(int **)(*(int *)(iVar5 + 0x2c) + 4);
      iVar5 = piVar6[1];
      iVar8 = *(int *)(*(int *)(*piVar6 + 8) + 4);
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      uVar4 = *(uint *)(iVar5 + 4);
joined_r0x566705d8:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar5 = 0;
LAB_56670612:
  *unaff_FS_OFFSET = uStack_14;
  return iVar5;
}



/* ==== FUN_56670367 @ 56670367 ==== 
 * signature: int __fastcall FUN_56670367(int param_1)
 * body: 56670367-566705fc
 */

int __fastcall FUN_56670367(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (((in_ZF) || (0xffff < *(uint *)(unaff_EBP + 0x18))) || (*(int *)(unaff_EBP + 0x18) == 0)) {
    iVar6 = -0x7ff8ffa9;
    goto LAB_56670612;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar9 = *(int *)(unaff_EBP + 8);
  iVar6 = FUN_5666e6e0(iVar9,param_1,*(int *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x1c));
  if (iVar6 != 0) goto LAB_56670612;
  iVar6 = *(int *)(*(int *)(*(int *)(iVar9 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar1 = *(int *)(*(int *)(iVar9 + 0x972) + 0x2c), iVar1 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar1 == 0) || ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) {
        piVar7 = (int *)**(int **)(*(int *)(iVar9 + 0x96a) + 0x94);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
          iVar6 = 0;
          piVar8 = piVar7 + 0x11;
          if (0 < *piVar8) {
            do {
              iVar1 = *(int *)(*(int *)(*piVar7 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar1 + 4) + 0x20) != 0) goto LAB_56670457;
              if ((*(uint *)(iVar1 + 0x1c) & 0x10000000) != 0) {
                iVar6 = -0x7789fe3e;
                goto LAB_5667045c;
              }
              piVar7 = piVar7 + 1;
              iVar6 = iVar6 + 1;
            } while (iVar6 < *piVar8);
          }
        }
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
LAB_56670457:
    iVar6 = -0x7789fe52;
  }
LAB_5667045c:
  if (iVar6 != 0) {
    *(undefined4 *)(iVar9 + 0x996) = 0;
    FUN_5666e290(iVar9);
    goto LAB_56670612;
  }
  EnterCriticalSection(DAT_56687464);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar9 + 0x9c6) = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(iVar9 + 0x9c2) = uVar2;
  *(code **)(iVar9 + 0x98e) = FUN_56670630;
  *(undefined4 *)(iVar9 + 0x9ce) = *(undefined4 *)(iVar9 + 0x9be);
  *(code **)(iVar9 + 0x98e) = FUN_56670630;
  (**(code **)(iVar9 + 0x98a))(iVar9);
  if (*(int *)(iVar9 + 0x972) == 0) {
    iVar6 = **(int **)(iVar9 + 0x54c);
    piVar7 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar1 = piVar7[1];
    iVar5 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar5 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 != 0) {
      piVar7 = *(int **)(iVar6 + 4);
      iVar6 = piVar7[1];
      iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar4 = *(uint *)(iVar6 + 4);
      goto joined_r0x566705d8;
    }
  }
  else {
    iVar6 = *(int *)(iVar9 + 0x96a);
    *(int *)(unaff_EBP + -0x1c) = *(int *)(iVar9 + 0x972) + 0x20;
    piVar7 = (int *)**(int **)(iVar6 + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar6 = 0;
      if (0 < piVar7[0x11]) {
        *(int *)(unaff_EBP + 8) = iVar9;
        piVar8 = piVar7;
        do {
          piVar3 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar9 = piVar3[1];
          iVar1 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          if ((*(uint *)(iVar9 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar1 + 0x428);
            *piVar3 = *piVar3 + 1;
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < piVar7[0x11]);
        iVar9 = *(int *)(unaff_EBP + 8);
      }
    }
    piVar7 = *(int **)(*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + 4);
    iVar6 = piVar7[1];
    iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    if ((*(uint *)(iVar6 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar1 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    iVar6 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc);
    if (iVar6 != 0) {
      piVar7 = *(int **)(iVar6 + 4);
      iVar6 = piVar7[1];
      iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar4 = *(uint *)(iVar6 + 4);
joined_r0x566705d8:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + 1;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar6 = 0;
LAB_56670612:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar6;
}



/* ==== FUN_566705fd @ 566705fd ==== 
 * signature: undefined4 __stdcall FUN_566705fd(void)
 * body: 566705fd-56670602
 */

undefined4 FUN_566705fd(void)

{
  return 1;
}



/* ==== FUN_56670603 @ 56670603 ==== 
 * signature: undefined4 __stdcall FUN_56670603(void)
 * body: 56670603-56670624
 */

undefined4 FUN_56670603(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56670630 @ 56670630 ==== 
 * signature: int __cdecl FUN_56670630(int param_1, uint param_2)
 * body: 56670630-5667158b
 */

int __cdecl FUN_56670630(int param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint local_14;
  
  iVar8 = *(int *)(param_1 + 0x972);
  iVar16 = *(int *)(param_1 + 0x96a);
  if (iVar8 == 0) {
    iVar8 = **(int **)(param_1 + 0x54c);
    FUN_5666e6a0(*(int *)(iVar8 + 0x28),-1);
    iVar8 = *(int *)(iVar8 + 0x2c);
  }
  else {
    if ((int *)**(int **)(iVar16 + 0x94) != (int *)0x0) {
      piVar2 = *(int **)**(int **)(iVar16 + 0x94);
      iVar15 = 0;
      piVar9 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
          iVar11 = piVar3[1];
          iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + -1;
          if ((*(uint *)(iVar11 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar4 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar15 = iVar15 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar15 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
    iVar15 = piVar2[1];
    iVar11 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + -1;
    if ((*(uint *)(iVar15 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar11 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    iVar8 = *(int *)(iVar8 + 0x2c);
  }
  if (iVar8 != 0) {
    FUN_5666e6a0(iVar8,-1);
  }
  if (*(int *)(param_1 + 0x996) == 1) {
    *(undefined4 *)(param_1 + 0x996) = 2;
    DAT_5668697c = 0;
    uVar7 = *(uint *)(param_1 + 0x9d2);
    if (uVar7 < *(uint *)(param_1 + 0x9d6)) {
      iVar8 = *(int *)(param_1 + 0x99a);
      if (((iVar8 != 1) && (iVar8 != 2)) || (*(uint *)(param_1 + 0x9c6) <= uVar7 * 2)) {
        iVar8 = FUN_56666410(param_1,iVar8,*(float **)(param_1 + 0x9c2),*(uint *)(param_1 + 0x9c6));
        if (iVar8 != 0) {
          FUN_5666fcb0(param_1,1);
          return iVar8;
        }
        if (*(int *)(iVar16 + 0x16c) != 0) {
          FUN_5666fcb0(param_1,1);
          return 0;
        }
        iVar8 = FUN_56667200(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),
                             *(ushort **)(param_1 + 0x9ce),param_2);
        FUN_5666fcb0(param_1,1);
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x9c2);
      puVar5 = *(undefined4 **)(param_1 + 0x9ba);
      switch(*(undefined4 *)(param_1 + 0x99e)) {
      case 2:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)(param_1 + 0x9d2) >> 1;
            uVar10 = *(uint *)(param_1 + 0x9ca) >> 1;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            if (uVar7 != 0) {
              iVar15 = uVar7 * 2;
              puVar13 = puVar5;
              do {
                uVar1 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
                puVar17 = puVar13;
                for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *puVar17 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar17 = puVar17 + 1;
                }
                iVar15 = iVar15 + -1;
                puVar13 = puVar13 + 8;
              } while (iVar15 != 0);
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 * 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
                iVar16 = piVar2[1];
                iVar11 = *(int *)(*(int *)(*piVar2 + 8) + 4);
                *(int *)(iVar16 + 0x20) = *(int *)(iVar16 + 0x20) + 1;
                if ((*(uint *)(iVar16 + 4) & 2) == 0) {
                  piVar2 = (int *)(iVar11 + 0x428);
                  *piVar2 = *piVar2 + 1;
                }
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7 * 2;
          } while (local_14 < *(uint *)(param_1 + 0x9d2));
        }
        break;
      case 3:
        local_14 = 0;
        if (uVar7 != 1) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 1;
            uVar10 = *(int *)(param_1 + 0x9d2) - 1;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (uVar10 = uVar7 + 1; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 1);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 1U);
        }
        break;
      case 4:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)(param_1 + 0x9ca) / 3;
            uVar10 = *(uint *)(param_1 + 0x9d2) / 3;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            uVar10 = uVar7 * 3;
            puVar13 = puVar5;
            for (uVar6 = uVar10; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar10);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar10;
          } while (local_14 < *(uint *)(param_1 + 0x9d2));
        }
        break;
      case 5:
        local_14 = 0;
        if (uVar7 != 2) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 2;
            uVar10 = *(int *)(param_1 + 0x9d2) - 2;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (uVar10 = uVar7 + 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 2U);
        }
        break;
      case 6:
        puVar13 = (undefined4 *)(iVar8 + (uint)**(ushort **)(param_1 + 0x9ce) * 0x20);
        puVar14 = puVar5;
        for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
        local_14 = 1;
        if (1 < *(int *)(param_1 + 0x9d2) - 1U) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 2;
            uVar10 = *(int *)(param_1 + 0x9d2) - 2;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (iVar15 = uVar7 + 1; iVar15 != 0; iVar15 = iVar15 + -1) {
              puVar13 = puVar13 + 8;
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 1U);
        }
      }
      iVar8 = *(int *)(param_1 + 0x972);
      if (iVar8 == 0) {
        iVar8 = **(int **)(param_1 + 0x54c);
        FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
        iVar8 = *(int *)(iVar8 + 0x2c);
        if (iVar8 != 0) {
          FUN_5666e6a0(iVar8,1);
        }
      }
      else {
        piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)*piVar2;
          iVar16 = 0;
          piVar9 = piVar2;
          if (0 < piVar2[0x11]) {
            do {
              iVar16 = iVar16 + 1;
              FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
              piVar9 = piVar9 + 1;
            } while (iVar16 < piVar2[0x11]);
          }
        }
        FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
        if (*(int *)(iVar8 + 0x2c) != 0) {
          FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
          return 0;
        }
      }
      return 0;
    }
    iVar8 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9c2),
                         *(uint *)(param_1 + 0x9c6));
    if (iVar8 != 0) {
      FUN_5666fcb0(param_1,1);
      return iVar8;
    }
    if (*(int *)(iVar16 + 0x16c) != 0) {
      DAT_5668697c = 1;
      FUN_5666fcb0(param_1,1);
      return 0;
    }
  }
  if (DAT_5668697c != 0) {
    FUN_5666fcb0(param_1,1);
    return 0;
  }
  iVar8 = FUN_56667200(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),
                       *(ushort **)(param_1 + 0x9ce),param_2);
  FUN_5666fcb0(param_1,1);
  return iVar8;
}



/* ==== FUN_566715a0 @ 566715a0 ==== 
 * signature: int __stdcall FUN_566715a0(int param_1, undefined4 * param_2)
 * body: 566715a0-56671676
 */

int FUN_566715a0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b30;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar3 = -0x7789ff7e;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      FUN_5666e290(param_1);
      iVar3 = -0x7789fcfd;
    }
    else {
      piVar1 = (int *)(param_1 + 0x9c6);
      iVar2 = *(int *)(param_1 + 0x9c2);
      if (*(void **)(param_1 + 0x9ca) <= *(void **)(param_1 + 0x9c6)) {
        iVar3 = FUN_566716b0(*(void **)(param_1 + 0x9c6),param_1,0);
        if (iVar3 != 0) {
          FUN_5666e290(param_1);
          goto LAB_56671698;
        }
      }
      puVar4 = (undefined4 *)(iVar2 + *piVar1 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      *piVar1 = *piVar1 + 1;
      iVar3 = 0;
    }
  }
LAB_56671698:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_56671677 @ 56671677 ==== 
 * signature: undefined4 __stdcall FUN_56671677(void)
 * body: 56671677-5667167c
 */

undefined4 FUN_56671677(void)

{
  return 1;
}



/* ==== FUN_5667167d @ 5667167d ==== 
 * signature: undefined4 __stdcall FUN_5667167d(void)
 * body: 5667167d-566716aa
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5667167d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar1 + -8) = 0x56671689;
  FUN_5666e290(*(int *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566716b0 @ 566716b0 ==== 
 * signature: int __thiscall FUN_566716b0(void * this, int param_1, int param_2)
 * body: 566716b0-5667183b
 */

int __thiscall FUN_566716b0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iStack_8;
  int local_4;
  
  puVar4 = (uint *)(param_1 + 0x9c6);
  iVar1 = FUN_56671940(*(undefined4 *)(param_1 + 0x99e),*puVar4,*(int *)(param_1 + 0x9d2),
                       CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)(param_1 + 0x9de)),
                       &local_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_4 == 0) {
    return 0;
  }
  iStack_8 = (**(code **)(param_1 + 0x98e))(param_1,local_4);
  if (param_2 != 0) {
    return iStack_8;
  }
  *(undefined2 *)(param_1 + 0x9de) = 1;
  iVar1 = *(int *)(param_1 + 0x9ce);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x9c2);
    uVar3 = *(undefined4 *)(param_1 + 0x99a);
  }
  else {
    uVar3 = 0xffffffff;
    puVar4 = (uint *)(param_1 + 0x9d2);
  }
  switch(*(undefined4 *)(param_1 + 0x99e)) {
  case 1:
    *puVar4 = 0;
    break;
  case 2:
    if ((*puVar4 & 1) == 0) {
      *puVar4 = 0;
    }
    else {
      iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - 1,1);
      *puVar4 = 1;
    }
    break;
  case 3:
    iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - 1,1);
    *puVar4 = 1;
    break;
  case 4:
    uVar6 = *puVar4 % 3;
    if (uVar6 != 0) {
      iStack_8 = FUN_56671860(iVar1,uVar3,0,*puVar4 - uVar6,uVar6);
    }
    *puVar4 = uVar6;
    break;
  case 5:
    uVar6 = 2;
    iVar2 = *puVar4 - 2;
    iVar5 = 0;
    goto LAB_5667181c;
  case 6:
    uVar6 = 1;
    iVar2 = *puVar4 - 1;
    iVar5 = 1;
LAB_5667181c:
    iStack_8 = FUN_56671860(iVar1,uVar3,iVar5,iVar2,uVar6);
    *puVar4 = 2;
    break;
  default:
    iStack_8 = -0x7789fd20;
  }
  return iStack_8;
}



/* ==== FUN_56671860 @ 56671860 ==== 
 * signature: undefined4 __cdecl FUN_56671860(int param_1, undefined4 param_2, int param_3, int param_4, uint param_5)
 * body: 56671860-56671928
 */

undefined4 __cdecl FUN_56671860(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  switch(param_2) {
  default:
    return 0x887602e1;
  case 1:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return 0;
  case 2:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    break;
  case 3:
    puVar3 = (undefined4 *)(param_4 * 0x20 + param_1);
    puVar4 = (undefined4 *)(param_3 * 0x20 + param_1);
    for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return 0;
  case 0xffffffff:
    puVar3 = (undefined4 *)(param_1 + param_4 * 2);
    puVar4 = (undefined4 *)(param_1 + param_3 * 2);
    for (uVar1 = (param_5 & 0x7fffffff) >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = param_5 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    return 0;
  }
  for (iVar2 = (param_5 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return 0;
}



/* ==== FUN_56671940 @ 56671940 ==== 
 * signature: undefined4 __cdecl FUN_56671940(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 56671940-566719a4
 */

undefined4 __cdecl
FUN_56671940(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  if (param_2 == 0) {
    *param_5 = 0;
    return 0;
  }
  if (param_3 == -1) {
    param_3 = param_2;
  }
  switch(param_1) {
  case 1:
    break;
  case 2:
    param_3 = param_3 / 2;
    break;
  case 3:
    param_3 = param_3 + -1;
    break;
  case 4:
    param_3 = param_3 / 3;
    break;
  case 5:
  case 6:
    param_3 = param_3 + -2;
    break;
  default:
    return 0x887602e0;
  }
  if (0 < param_3) {
    *param_5 = param_3;
    return 0;
  }
  *param_5 = 0;
  return 0;
}



/* ==== FUN_566719c0 @ 566719c0 ==== 
 * signature: int __stdcall FUN_566719c0(void * param_1, ushort param_2)
 * body: 566719c0-56671a9e
 */

int FUN_566719c0(void *param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b40;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == (void *)0x0) {
    iVar3 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)((int)param_1 + 0x996) == 0) {
      FUN_5666e290((int)param_1);
      iVar3 = -0x7789fcfd;
    }
    else if (*(uint *)((int)param_1 + 0x9c6) < (uint)param_2) {
      FUN_5666e290((int)param_1);
      iVar3 = -0x7ff8ffa9;
    }
    else {
      piVar1 = (int *)((int)param_1 + 0x9d2);
      iVar2 = *(int *)((int)param_1 + 0x9ce);
      if (*(uint *)((int)param_1 + 0x9d6) <= *(uint *)((int)param_1 + 0x9d2)) {
        iVar3 = FUN_566716b0(param_1,(int)param_1,0);
        if (iVar3 != 0) {
          FUN_5666e290((int)param_1);
          goto LAB_56671ac0;
        }
      }
      *(ushort *)(iVar2 + *piVar1 * 2) = param_2;
      iVar3 = 0;
      *piVar1 = *piVar1 + 1;
    }
  }
LAB_56671ac0:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



/* ==== FUN_56671a9f @ 56671a9f ==== 
 * signature: undefined4 __stdcall FUN_56671a9f(void)
 * body: 56671a9f-56671aa4
 */

undefined4 FUN_56671a9f(void)

{
  return 1;
}



/* ==== FUN_56671aa5 @ 56671aa5 ==== 
 * signature: undefined4 __stdcall FUN_56671aa5(void)
 * body: 56671aa5-56671ad2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56671aa5(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar1 + -8) = 0x56671ab1;
  FUN_5666e290(*(int *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56671ae0 @ 56671ae0 ==== 
 * signature: int __stdcall FUN_56671ae0(int param_1)
 * body: 56671ae0-56671b90
 */

int FUN_56671ae0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  void *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680b50;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fcfd;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
      iVar1 = FUN_566716b0(this,param_1,1);
      FUN_5666e290(param_1);
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56671b91 @ 56671b91 ==== 
 * signature: undefined4 __stdcall FUN_56671b91(void)
 * body: 56671b91-56671b96
 */

undefined4 FUN_56671b91(void)

{
  return 1;
}



/* ==== FUN_56671b97 @ 56671b97 ==== 
 * signature: undefined4 __stdcall FUN_56671b97(void)
 * body: 56671b97-56671bc4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56671b97(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56671ba6;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56671bd0 @ 56671bd0 ==== 
 * signature: int __stdcall FUN_56671bd0(int param_1)
 * body: 56671bd0-56671c80
 */

int FUN_56671bd0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  void *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680b60;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fcfd;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
      iVar1 = FUN_566716b0(this,param_1,1);
      FUN_5666e290(param_1);
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



/* ==== FUN_56671c81 @ 56671c81 ==== 
 * signature: undefined4 __stdcall FUN_56671c81(void)
 * body: 56671c81-56671c86
 */

undefined4 FUN_56671c81(void)

{
  return 1;
}



/* ==== FUN_56671c87 @ 56671c87 ==== 
 * signature: undefined4 __stdcall FUN_56671c87(void)
 * body: 56671c87-56671cb4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56671c87(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56671c96;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56671cc0 @ 56671cc0 ==== 
 * signature: undefined4 __stdcall FUN_56671cc0(int param_1, int * param_2)
 * body: 56671cc0-56671d7d
 */

undefined4 FUN_56671cc0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b70;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar2 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (param_2[5] == param_1) {
        (**(code **)(*param_2 + 4))(param_2);
        piVar1 = *(int **)(param_1 + 0x28);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(param_1 + 0x28) = param_2;
        param_2[0x1c] = 1;
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
      }
    }
    else {
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_56671d7e @ 56671d7e ==== 
 * signature: undefined4 __stdcall FUN_56671d7e(void)
 * body: 56671d7e-56671d83
 */

undefined4 FUN_56671d7e(void)

{
  return 1;
}



/* ==== FUN_56671d84 @ 56671d84 ==== 
 * signature: undefined4 __stdcall FUN_56671d84(void)
 * body: 56671d84-56671da5
 */

undefined4 FUN_56671d84(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56671db0 @ 56671db0 ==== 
 * signature: undefined4 __stdcall FUN_56671db0(int param_1, undefined4 * param_2)
 * body: 56671db0-56671e4e
 */

undefined4 FUN_56671db0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b80;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      piVar1 = *(int **)(param_1 + 0x28);
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x88760307;
      }
      else {
        (**(code **)(*piVar1 + 4))(piVar1);
        *param_2 = *(undefined4 *)(param_1 + 0x28);
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_56671e4f @ 56671e4f ==== 
 * signature: undefined4 __stdcall FUN_56671e4f(void)
 * body: 56671e4f-56671e54
 */

undefined4 FUN_56671e4f(void)

{
  return 1;
}



/* ==== FUN_56671e55 @ 56671e55 ==== 
 * signature: undefined4 __stdcall FUN_56671e55(void)
 * body: 56671e55-56671e76
 */

undefined4 FUN_56671e55(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56671e80 @ 56671e80 ==== 
 * signature: undefined4 __stdcall FUN_56671e80(int param_1, int param_2, int param_3)
 * body: 56671e80-56671fca
 */

undefined4 FUN_56671e80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b90;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if ((param_2 < 0x61) && (param_2 != 0)) {
    if (param_1 == 0) {
      uVar4 = 0x88760082;
    }
    else {
      iVar3 = **(int **)(param_1 + 0x54c);
      local_8 = 0xffffffff;
      if (*(int *)(param_1 + 0x996) == 0) {
        EnterCriticalSection(DAT_56687464);
        if (param_2 == 0x32) {
          FUN_56673e40(param_1);
          LeaveCriticalSection(DAT_56687464);
          uVar4 = 0;
        }
        else {
          if (DAT_56687454 <= *(int *)(param_1 + 0x9f8) + 8U) {
            FUN_56673e40(param_1);
          }
          if (*(short *)(*(int *)(param_1 + 0x9ec) + 2 + *(int *)(param_1 + 0xa04) * 6) != 0) {
            iVar5 = *(int *)(param_1 + 0xa04) + 1;
            *(int *)(param_1 + 0xa04) = iVar5;
            puVar1 = (undefined4 *)(*(int *)(param_1 + 0x9ec) + iVar5 * 6);
            *puVar1 = 0;
            *(undefined2 *)(puVar1 + 1) = 0;
          }
          piVar6 = (int *)(*(int *)(param_1 + 0x9f4) + *(int *)(param_1 + 0x9f8));
          *piVar6 = param_2;
          piVar6[1] = param_3;
          psVar2 = (short *)(*(int *)(param_1 + 0x9ec) + *(int *)(param_1 + 0xa04) * 6);
          *psVar2 = *psVar2 + 1;
          *(int *)(param_1 + 0x9f8) = *(int *)(param_1 + 0x9f8) + 8;
          *(int *)(iVar3 + 0x10c + param_2 * 4) = param_3;
          LeaveCriticalSection(DAT_56687464);
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0x88760302;
      }
    }
  }
  else {
    uVar4 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}



/* ==== FUN_56671fcb @ 56671fcb ==== 
 * signature: undefined4 __stdcall FUN_56671fcb(void)
 * body: 56671fcb-56671fd0
 */

undefined4 FUN_56671fcb(void)

{
  return 1;
}



/* ==== FUN_56671fd1 @ 56671fd1 ==== 
 * signature: undefined4 __stdcall FUN_56671fd1(void)
 * body: 56671fd1-56671ff2
 */

undefined4 FUN_56671fd1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672000 @ 56672000 ==== 
 * signature: undefined4 __stdcall FUN_56672000(int param_1, int param_2, int param_3)
 * body: 56672000-56672197
 */

undefined4 FUN_56672000(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680ba0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 0;
  iVar1 = *(int *)(param_1 + 0x96a);
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    break;
  case 0x11:
    if ((param_3 < 1) || (6 < param_3)) goto switchD_5667204b_caseD_32;
    break;
  default:
switchD_5667204b_caseD_32:
    local_20 = 0x80070057;
    goto LAB_566721b9;
  }
  EnterCriticalSection(DAT_56687464);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (*(short *)(param_1 + 0x568) == 0x80) {
        iVar2 = (**(code **)(param_1 + 0x976))(iVar1);
        if ((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)(iVar1 + 0x20) + 8))(iVar1), iVar2 == 0))
        {
          iVar2 = (**(code **)(param_1 + 0x97e))
                            (iVar1,param_1 + 0x56a,*(undefined2 *)(param_1 + 0x568));
          if (iVar2 != 0) {
            local_20 = 0x80070057;
          }
          (**(code **)(*(int *)(iVar1 + 0x20) + 0xc))(iVar1);
        }
        else {
          local_20 = 0x80070057;
        }
        (**(code **)(param_1 + 0x97a))(iVar1);
        *(undefined2 *)(param_1 + 0x568) = 0;
      }
      *(int *)(param_1 + 0x56a + (uint)*(ushort *)(param_1 + 0x568) * 8) = param_2;
      *(int *)(param_1 + 0x56e + (uint)*(ushort *)(param_1 + 0x568) * 8) = param_3;
      *(short *)(param_1 + 0x568) = *(short *)(param_1 + 0x568) + 1;
      if ((param_3 == 0) && (param_2 == 1)) {
        *(undefined4 *)(iVar1 + 0x340) = 0;
      }
      *(int *)(*(int *)(param_1 + 0x96a) + 0x1bc + param_2 * 4) = param_3;
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      local_20 = 0x88760302;
    }
  }
LAB_566721b9:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}



/* ==== FUN_56672198 @ 56672198 ==== 
 * signature: undefined4 __stdcall FUN_56672198(void)
 * body: 56672198-5667219d
 */

undefined4 FUN_56672198(void)

{
  return 1;
}



/* ==== FUN_5667219e @ 5667219e ==== 
 * signature: undefined4 __stdcall FUN_5667219e(void)
 * body: 5667219e-566721cb
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5667219e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566721ad;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672240 @ 56672240 ==== 
 * signature: undefined4 __stdcall FUN_56672240(int param_1, int param_2, undefined4 * param_3)
 * body: 56672240-566722d1
 */

undefined4 FUN_56672240(int param_1,int param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680bb0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if ((param_2 < 0x61) && (param_2 != 0)) {
    local_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else {
      local_8 = 0xffffffff;
      *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0x10c + param_2 * 4);
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566722d2 @ 566722d2 ==== 
 * signature: undefined4 __stdcall FUN_566722d2(void)
 * body: 566722d2-566722d7
 */

undefined4 FUN_566722d2(void)

{
  return 1;
}



/* ==== FUN_566722d8 @ 566722d8 ==== 
 * signature: undefined4 __stdcall FUN_566722d8(void)
 * body: 566722d8-566722ef
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566722d8(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566722e7;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566722f0 @ 566722f0 ==== 
 * signature: undefined4 __stdcall FUN_566722f0(void)
 * body: 566722f0-56672313
 */

undefined4 FUN_566722f0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672320 @ 56672320 ==== 
 * signature: undefined4 __stdcall FUN_56672320(int param_1, int param_2, undefined4 * param_3)
 * body: 56672320-566723ae
 */

undefined4 FUN_56672320(int param_1,int param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680bc0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if ((param_2 < 0x61) && (param_2 != 0)) {
    local_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else {
      local_8 = 0xffffffff;
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x96a) + 0x1bc + param_2 * 4);
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_566723af @ 566723af ==== 
 * signature: undefined4 __stdcall FUN_566723af(void)
 * body: 566723af-566723b4
 */

undefined4 FUN_566723af(void)

{
  return 1;
}



/* ==== FUN_566723b5 @ 566723b5 ==== 
 * signature: undefined4 __stdcall FUN_566723b5(void)
 * body: 566723b5-566723cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_566723b5(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566723c4;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566723cd @ 566723cd ==== 
 * signature: undefined4 __stdcall FUN_566723cd(void)
 * body: 566723cd-566723f0
 */

undefined4 FUN_566723cd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672400 @ 56672400 ==== 
 * signature: uint __stdcall FUN_56672400(undefined4 param_1, char * param_2, int * param_3, int * param_4)
 * body: 56672400-5667251b
 */

uint FUN_56672400(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680bd0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  if (param_4 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)param_3[1] + 8) + 0x3c);
    local_8 = 0xffffffff;
    EnterCriticalSection(DAT_56687464);
    uVar2 = Direct3DCreateDevice(param_2,iVar1,param_3,param_4);
    if (uVar2 == 0) {
      iVar1 = *(int *)(*param_4 + 4);
      *(undefined4 *)(iVar1 + 0x390) = 0x93281501;
      *(undefined4 *)(iVar1 + 0x394) = 0x11d08cf8;
      *(undefined4 *)(iVar1 + 0x398) = 0xa000ab89;
      *(undefined4 *)(iVar1 + 0x39c) = 0x294105c9;
      uVar2 = (*(code *)**(undefined4 **)*param_4)((undefined4 *)*param_4,&DAT_56680920,param_4);
      iVar1 = *(int *)*param_4;
      if (uVar2 == 0) {
        (**(code **)(iVar1 + 8))((int *)*param_4);
        (**(code **)(*param_3 + 4))(param_3);
        local_24 = 0x20000;
        (**(code **)(*param_3 + 0x30))(param_3,&local_24,local_20);
        (**(code **)(*param_3 + 0x50))(param_3,local_20);
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        (**(code **)(iVar1 + 8))();
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_5667251c @ 5667251c ==== 
 * signature: undefined4 __stdcall FUN_5667251c(void)
 * body: 5667251c-56672521
 */

undefined4 FUN_5667251c(void)

{
  return 1;
}



/* ==== FUN_56672522 @ 56672522 ==== 
 * signature: undefined4 __stdcall FUN_56672522(void)
 * body: 56672522-56672543
 */

undefined4 FUN_56672522(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672550 @ 56672550 ==== 
 * signature: undefined4 __stdcall FUN_56672550(int param_1, int param_2, undefined4 param_3)
 * body: 56672550-566725f5
 */

undefined4 FUN_56672550(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_8;
  undefined4 local_4;
  
  uVar1 = **(undefined4 **)(param_1 + 0x54c);
  local_8 = param_2;
  local_4 = param_3;
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0x88760302;
  }
  if ((0 < param_2) && (param_2 < 8)) {
    uVar1 = D3DHELInst_D3DOP_STATELIGHT(uVar1,1,&local_8);
    LeaveCriticalSection(DAT_56687464);
    return uVar1;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0x80070057;
}



/* ==== FUN_56672600 @ 56672600 ==== 
 * signature: undefined4 __stdcall FUN_56672600(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 56672600-56672713
 */

undefined4 FUN_56672600(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x96a);
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) == 0) {
    switch(param_2) {
    case 1:
      (**(code **)(*(int *)(iVar1 + 8) + 0x19c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a0),0x33,0,param_3);
      break;
    case 2:
      (**(code **)(*(int *)(iVar1 + 8) + 0x1a4))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a8),0x34,param_3,0);
      break;
    case 3:
      break;
    case 4:
      (**(code **)(*(int *)(iVar1 + 8) + 0x8c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x90),0x11,0,&param_3);
      break;
    case 5:
      (**(code **)(*(int *)(iVar1 + 8) + 0x94))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x98),0x12,0,&param_3);
      break;
    case 6:
      (**(code **)(*(int *)(iVar1 + 8) + 0x9c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0xa0),0x13,0,&param_3);
      break;
    case 7:
      (**(code **)(*(int *)(iVar1 + 8) + 0xa4))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0xa8),0x14,0,&param_3);
      break;
    default:
      uVar2 = 0x80070057;
    }
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0x88760302;
}



/* ==== FUN_56672730 @ 56672730 ==== 
 * signature: undefined4 __stdcall FUN_56672730(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 56672730-5667284e
 */

undefined4 FUN_56672730(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680be0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x54c) + 0xa8);
    if (*(int *)(param_1 + 0x996) == 0) {
      switch(param_2) {
      case 1:
        uVar2 = *(undefined4 *)(iVar1 + 0x98);
        break;
      case 2:
        uVar2 = *(undefined4 *)(iVar1 + 0xa0);
        break;
      case 3:
        uVar2 = *(undefined4 *)(iVar1 + 0x9c);
        break;
      case 4:
        uVar2 = *(undefined4 *)(iVar1 + 0x88);
        break;
      case 5:
        uVar2 = *(undefined4 *)(iVar1 + 0x8c);
        break;
      case 6:
        uVar2 = *(undefined4 *)(iVar1 + 0x90);
        break;
      case 7:
        uVar2 = *(undefined4 *)(iVar1 + 0x94);
        break;
      default:
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
        goto LAB_56672871;
      }
      *param_3 = uVar2;
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760302;
    }
  }
LAB_56672871:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== SEH_filter_5667284f @ 5667284f ==== 
 * signature: undefined SEH_filter_5667284f(void)
 * body: 5667284f-56672854
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5667284f(void)

{
  return 1;
}



/* ==== SEH_handler_56672855 @ 56672855 ==== 
 * signature: undefined SEH_handler_56672855(void)
 * body: 56672855-56672883
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_56672855(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56672864;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_566728a0 @ 566728a0 ==== 
 * signature: undefined4 __stdcall FUN_566728a0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 566728a0-566729a3
 */

undefined4 FUN_566728a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680bf0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
    if (*(int *)(param_1 + 0x996) == 0) {
      switch(param_2) {
      case 1:
        uVar2 = *(undefined4 *)(iVar1 + 0x270);
        break;
      case 2:
        uVar2 = *(undefined4 *)(iVar1 + 0x62c4);
        break;
      case 3:
        uVar2 = *(undefined4 *)(iVar1 + 0x62c0);
        break;
      case 4:
        uVar2 = *(undefined4 *)(iVar1 + 0x284);
        break;
      case 5:
        uVar2 = *(undefined4 *)(iVar1 + 0x28c);
        break;
      case 6:
        uVar2 = *(undefined4 *)(iVar1 + 0x290);
        break;
      case 7:
        uVar2 = *(undefined4 *)(iVar1 + 0x288);
        break;
      default:
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
        goto LAB_566729c6;
      }
      *param_3 = uVar2;
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760302;
    }
  }
LAB_566729c6:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== SEH_filter_566729a4 @ 566729a4 ==== 
 * signature: undefined SEH_filter_566729a4(void)
 * body: 566729a4-566729a9
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_566729a4(void)

{
  return 1;
}



/* ==== SEH_handler_566729aa @ 566729aa ==== 
 * signature: undefined SEH_handler_566729aa(void)
 * body: 566729aa-566729d8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_566729aa(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x566729b9;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56672a00 @ 56672a00 ==== 
 * signature: undefined4 __stdcall FUN_56672a00(int param_1, int param_2, undefined4 * param_3)
 * body: 56672a00-56672d67
 */

undefined4 FUN_56672a00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x96e);
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    return 0x88760302;
  }
  if (iVar1 != 0) {
    if (param_2 == 1) {
      puVar4 = param_3;
      puVar5 = (undefined4 *)(iVar1 + 0xdc);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if ((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
         (((param_3[0xb] & 0x7fffffff) == 0 && (param_3[0xf] == 0x3f800000)))) {
        *(undefined4 *)(iVar1 + 0x19c) = 1;
      }
      else {
        *(undefined4 *)(iVar1 + 0x19c) = 0;
      }
      *(int *)(iVar1 + 0x1b8) = *(int *)(iVar1 + 0x1b8) + 1;
      *(undefined4 *)(iVar1 + 0x1b4) = 1;
      return uVar2;
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return 0x80070057;
      }
      puVar4 = param_3;
      puVar5 = (undefined4 *)(iVar1 + 0x5c);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if ((((((param_3[1] & 0x7fffffff) == 0) && ((param_3[2] & 0x7fffffff) == 0)) &&
           ((((param_3[3] & 0x7fffffff) == 0 &&
             (((param_3[4] & 0x7fffffff) == 0 && ((param_3[6] & 0x7fffffff) == 0)))) &&
            ((param_3[7] & 0x7fffffff) == 0)))) &&
          ((((param_3[8] & 0x7fffffff) == 0 && ((param_3[9] & 0x7fffffff) == 0)) &&
           (param_3[0xb] == 0x3f800000)))) && ((param_3[0xf] & 0x7fffffff) == 0)) {
        *(undefined4 *)(iVar1 + 0x1a8) = 1;
      }
      else {
        *(undefined4 *)(iVar1 + 0x1a8) = 0;
      }
      *(int *)(iVar1 + 0x1b0) = *(int *)(iVar1 + 0x1b0) + 1;
      return uVar2;
    }
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0x9c);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
        ((param_3[0xb] & 0x7fffffff) == 0)) && (param_3[0xf] == 0x3f800000)) {
      *(undefined4 *)(iVar1 + 0x1a0) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1a0) = 0;
    }
    *(int *)(iVar1 + 0x1b8) = *(int *)(iVar1 + 0x1b8) + 1;
    return uVar2;
  }
  iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
  if (param_2 == 1) {
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0xa8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
        ((param_3[0xb] & 0x7fffffff) == 0)) && (param_3[0xf] == 0x3f800000)) {
      *(undefined4 *)(iVar1 + 0x148) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
    *(undefined4 *)(iVar1 + 0xa4) = 3;
    if (*(int *)(iVar1 + 0x148) == 0) {
      *(undefined4 *)(iVar1 + 0xa4) = 4;
    }
    *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
    *(undefined4 *)(iVar1 + 0x158) = 1;
    return uVar2;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return 0x80070057;
    }
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0x10);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if ((((param_3[1] & 0x7fffffff) == 0) && ((param_3[2] & 0x7fffffff) == 0)) &&
       (((((param_3[3] & 0x7fffffff) == 0 &&
          ((((param_3[4] & 0x7fffffff) == 0 && ((param_3[6] & 0x7fffffff) == 0)) &&
           ((param_3[7] & 0x7fffffff) == 0)))) &&
         ((((param_3[8] & 0x7fffffff) == 0 && ((param_3[9] & 0x7fffffff) == 0)) &&
          (param_3[0xb] == 0x3f800000)))) && ((param_3[0xf] & 0x7fffffff) == 0)))) {
      *(undefined4 *)(iVar1 + 0x140) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x140) = 0;
    }
    *(undefined4 *)(iVar1 + 0xc) = 4;
    *(int *)(iVar1 + 0x154) = *(int *)(iVar1 + 0x154) + 1;
    return uVar2;
  }
  puVar4 = param_3;
  puVar5 = (undefined4 *)(iVar1 + 0x5c);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
     (((param_3[0xb] & 0x7fffffff) == 0 && (param_3[0xf] == 0x3f800000)))) {
    *(undefined4 *)(iVar1 + 0x144) = 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x144) = 0;
  }
  *(undefined4 *)(iVar1 + 0x58) = 3;
  if (*(int *)(iVar1 + 0x144) == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 4;
  }
  *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
  return uVar2;
}



/* ==== FUN_56672d70 @ 56672d70 ==== 
 * signature: undefined4 __stdcall FUN_56672d70(int param_1, int param_2, undefined4 * param_3)
 * body: 56672d70-56672e50
 */

undefined4 FUN_56672d70(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x96e);
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    return 0x88760302;
  }
  if (iVar1 != 0) {
    if (param_2 == 1) {
      puVar4 = (undefined4 *)(iVar1 + 0xdc);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_3 = *puVar4;
        puVar4 = puVar4 + 1;
        param_3 = param_3 + 1;
      }
      return uVar2;
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return 0x80070057;
      }
      puVar4 = (undefined4 *)(iVar1 + 0x5c);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_3 = *puVar4;
        puVar4 = puVar4 + 1;
        param_3 = param_3 + 1;
      }
      return uVar2;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x9c);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
  if (param_2 == 1) {
    puVar4 = (undefined4 *)(iVar1 + 0xa8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return 0x80070057;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x10);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  puVar4 = (undefined4 *)(iVar1 + 0x5c);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_3 = *puVar4;
    puVar4 = puVar4 + 1;
    param_3 = param_3 + 1;
  }
  return uVar2;
}



/* ==== FUN_56672e60 @ 56672e60 ==== 
 * signature: undefined4 __stdcall FUN_56672e60(int param_1, int param_2, float * param_3)
 * body: 56672e60-56673185
 */

undefined4 FUN_56672e60(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 0x96e);
  if (param_3 == (float *)0x0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    return 0x88760302;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
    if (param_2 == 1) {
      pfVar2 = (float *)(iVar1 + 0xa8);
    }
    else if (param_2 == 2) {
      pfVar2 = (float *)(iVar1 + 0x5c);
    }
    else {
      if (param_2 != 3) {
        return 0x80070057;
      }
      pfVar2 = (float *)(iVar1 + 0x10);
    }
  }
  else if (param_2 == 1) {
    pfVar2 = (float *)(iVar1 + 0xdc);
  }
  else if (param_2 == 2) {
    pfVar2 = (float *)(iVar1 + 0x9c);
  }
  else {
    if (param_2 != 3) {
      return 0x80070057;
    }
    pfVar2 = (float *)(iVar1 + 0x5c);
  }
  local_40 = param_3[2] * pfVar2[8] +
             param_3[1] * pfVar2[4] + pfVar2[0xc] * param_3[3] + *param_3 * *pfVar2;
  local_3c = param_3[3] * pfVar2[0xd] +
             pfVar2[5] * param_3[1] + pfVar2[9] * param_3[2] + *param_3 * pfVar2[1];
  local_38 = pfVar2[0xe] * param_3[3] +
             pfVar2[10] * param_3[2] + pfVar2[6] * param_3[1] + *param_3 * pfVar2[2];
  local_34 = pfVar2[0xb] * param_3[2] + param_3[1] * pfVar2[7] + *param_3 * pfVar2[3] +
             pfVar2[0xf] * param_3[3];
  local_30 = pfVar2[0xc] * param_3[7] + param_3[6] * pfVar2[8] + param_3[5] * pfVar2[4] +
             param_3[4] * *pfVar2;
  local_2c = param_3[7] * pfVar2[0xd] +
             pfVar2[1] * param_3[4] + pfVar2[5] * param_3[5] + pfVar2[9] * param_3[6];
  local_28 = pfVar2[0xe] * param_3[7] +
             pfVar2[2] * param_3[4] + pfVar2[10] * param_3[6] + pfVar2[6] * param_3[5];
  local_24 = pfVar2[0xf] * param_3[7] +
             pfVar2[0xb] * param_3[6] + param_3[5] * pfVar2[7] + pfVar2[3] * param_3[4];
  local_20 = pfVar2[0xc] * param_3[0xb] + param_3[9] * pfVar2[4] + param_3[10] * pfVar2[8] +
             param_3[8] * *pfVar2;
  local_1c = param_3[0xb] * pfVar2[0xd] +
             pfVar2[1] * param_3[8] + pfVar2[9] * param_3[10] + pfVar2[5] * param_3[9];
  local_18 = pfVar2[2] * param_3[8] +
             pfVar2[0xe] * param_3[0xb] + pfVar2[10] * param_3[10] + pfVar2[6] * param_3[9];
  local_14 = pfVar2[0xf] * param_3[0xb] +
             pfVar2[0xb] * param_3[10] + param_3[9] * pfVar2[7] + pfVar2[3] * param_3[8];
  local_10 = param_3[0xc] * *pfVar2 +
             pfVar2[4] * param_3[0xd] + pfVar2[0xc] * param_3[0xf] + param_3[0xe] * pfVar2[8];
  local_c = param_3[0xf] * pfVar2[0xd] +
            pfVar2[5] * param_3[0xd] + pfVar2[1] * param_3[0xc] + pfVar2[9] * param_3[0xe];
  local_8 = pfVar2[6] * param_3[0xd] +
            pfVar2[2] * param_3[0xc] + pfVar2[0xe] * param_3[0xf] + pfVar2[10] * param_3[0xe];
  local_4 = pfVar2[0xf] * param_3[0xf] +
            pfVar2[0xb] * param_3[0xe] + pfVar2[7] * param_3[0xd] + pfVar2[3] * param_3[0xc];
  uVar3 = FUN_56672a00(param_1,param_2,&local_40);
  return uVar3;
}



/* ==== FUN_56673190 @ 56673190 ==== 
 * signature: uint __stdcall FUN_56673190(int param_1, int * param_2)
 * body: 56673190-56673511
 */

uint FUN_56673190(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_10c [21];
  int local_b8;
  uint local_a0 [21];
  uint local_4c;
  uint local_38;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c18;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffee8;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
    goto LAB_56673527;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = 0x88760082;
    goto LAB_56673527;
  }
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x996) != 0) {
    uVar1 = 0x88760302;
    goto LAB_56673527;
  }
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(*(int *)(param_1 + 0x972) + 0x28) == *(int *)(param_1 + 0x550)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x887602c3;
    goto LAB_56673527;
  }
  puVar3 = local_a0;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_a0[0] = 0x6c;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2,local_a0);
  if (uVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    goto LAB_56673527;
  }
  if ((local_38 & 0x2000) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760064;
    goto LAB_56673527;
  }
  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x972) + 0x44c) + 8) == local_4c) {
    if ((local_a0[3] < 0x801) && (local_a0[2] < 0x801)) {
      local_28 = 0x20000;
      iVar2 = (**(code **)(*param_2 + 0x30))(param_2,&local_28,&local_20);
      if ((iVar2 == 0) || (iVar2 == -0x7789ff01)) {
        if (local_20 != (int *)0x0) {
          (**(code **)(*local_20 + 8))(local_20);
        }
        iVar2 = (**(code **)(*param_2 + 0x50))(param_2,&local_24);
        if (iVar2 != 0) {
          if (iVar2 != -0x7789fdc4) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_56673522;
          }
          if (local_4c < 0x10) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x8876023c;
            goto LAB_56673527;
          }
        }
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 8))(local_24);
        }
        puVar3 = local_10c;
        for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        local_10c[0] = 0x6c;
        if (local_20 == (int *)0x0) {
          if (*(int *)(*(int *)(param_1 + 0x972) + 0x2c) == 0) {
LAB_56673441:
            uVar1 = FUN_56662c20(param_1,param_2);
            if (uVar1 == 0) {
              uVar1 = (**(code **)(param_1 + 0x986))(param_2,local_20,local_24,param_1);
              if (uVar1 == 0) {
                *(uint *)(param_1 + 0x4c) = local_a0[3];
                *(uint *)(param_1 + 0x50) = local_a0[2];
                *(undefined4 *)(*(int *)(param_1 + 0x96a) + 200) =
                     *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x44c);
                *(undefined4 *)(*(int *)(param_1 + 0x96a) + 0xcc) =
                     *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x450);
                for (iVar2 = **(int **)(param_1 + 0x54c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
                  *(uint *)(iVar2 + 0xc) = local_a0[3];
                  *(uint *)(iVar2 + 0x10) = local_a0[2];
                }
                FUN_56673540(param_1);
                uVar1 = 0;
              }
              else {
                LeaveCriticalSection(DAT_56687464);
              }
            }
            else {
              LeaveCriticalSection(DAT_56687464);
            }
            goto LAB_56673527;
          }
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          uVar1 = (**(code **)(*local_20 + 0x58))(local_20,local_10c);
          if (uVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_56673527;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 0x972) + 0x450);
          if ((iVar2 == 0) || (*(int *)(iVar2 + 8) != local_b8)) {
            LeaveCriticalSection(DAT_56687464);
          }
          else {
            if ((local_10c[2] == local_a0[2]) && (local_10c[3] == local_a0[3])) goto LAB_56673441;
            LeaveCriticalSection(DAT_56687464);
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
  }
LAB_56673522:
  uVar1 = 0x80070057;
LAB_56673527:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56673512 @ 56673512 ==== 
 * signature: undefined4 __stdcall FUN_56673512(void)
 * body: 56673512-56673517
 */

undefined4 FUN_56673512(void)

{
  return 1;
}



/* ==== FUN_56673518 @ 56673518 ==== 
 * signature: undefined4 __stdcall FUN_56673518(void)
 * body: 56673518-56673539
 */

undefined4 FUN_56673518(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56673540 @ 56673540 ==== 
 * signature: undefined __cdecl FUN_56673540(int param_1)
 * body: 56673540-56673560
 */

void __cdecl FUN_56673540(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    FUN_5666a970(*(undefined4 **)(param_1 + 0x14));
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return;
}



/* ==== FUN_56673570 @ 56673570 ==== 
 * signature: int __stdcall FUN_56673570(int * param_1, int * param_2)
 * body: 56673570-56673a2e
 */

int FUN_56673570(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int **ppiVar6;
  uint uVar7;
  undefined4 *unaff_FS_OFFSET;
  uint local_d0 [21];
  uint local_7c;
  uint local_68;
  int *local_64 [3];
  DWORD local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c28;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff24;
  if (param_1 == (int *)0x0) {
    local_40 = -0x7789ff7e;
    goto LAB_56673a44;
  }
  if (param_2 == (int *)0x0) {
    local_40 = -0x7789ff7e;
    goto LAB_56673a44;
  }
  local_8 = 0xffffffff;
  if (*(int *)((int)param_1 + 0x996) != 0) {
    local_40 = -0x7789fcfe;
    goto LAB_56673a44;
  }
  EnterCriticalSection(DAT_56687464);
  iVar1 = *(int *)param_1[0x153];
  if (param_1[0x154] == *(int *)(iVar1 + 0x28)) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789fd3d;
    goto LAB_56673a44;
  }
  puVar5 = local_d0;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_d0[0] = 0x6c;
  iVar4 = (**(code **)(*param_2 + 0x58))(param_2,local_d0);
  if (iVar4 != 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = iVar4;
    goto LAB_56673a44;
  }
  if ((local_68 & 0x2000) == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789ff9c;
    goto LAB_56673a44;
  }
  uVar3 = FUN_56662b90(local_7c);
  if ((*(uint *)(*(int *)(iVar1 + 0x58) + 0xa0) & uVar3) == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789ff9c;
    goto LAB_56673a44;
  }
  if ((local_d0[3] < 0x801) && (local_d0[2] < 0x801)) {
    local_28 = 0x20000;
    iVar4 = (**(code **)(*param_2 + 0x30))(param_2,&local_28,&local_20);
    if ((iVar4 == 0) || (iVar4 == -0x7789ff01)) {
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 8))(local_20);
      }
      iVar4 = (**(code **)(*param_2 + 0x50))(param_2,&local_24);
      if (iVar4 != 0) {
        if (iVar4 != -0x7789fdc4) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a3f;
        }
        if (local_7c < 0x10) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = -0x7789fdc4;
          goto LAB_56673a44;
        }
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 8))(local_24);
      }
      puVar5 = local_d0;
      for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_d0[0] = 0x6c;
      if (local_20 == (int *)0x0) {
        if (*(int *)(iVar1 + 0x2c) != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a3f;
        }
      }
      else {
        iVar4 = (**(code **)(*local_20 + 0x58))(local_20,local_d0);
        if (iVar4 != 0) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = iVar4;
          goto LAB_56673a44;
        }
        uVar3 = FUN_56662b90(local_7c);
        if ((*(uint *)(*(int *)(iVar1 + 0x58) + 0xa4) & uVar3) == 0) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = -0x7789ff9c;
          goto LAB_56673a44;
        }
      }
      if (*(int *)(param_1[0x159] + 8) == 0) {
        local_38 = 0;
        local_3c = *(undefined4 *)(iVar1 + 100);
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x48) + 8) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x48) + 8))(&local_3c);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if ((iVar4 != 1) || (local_38 != 0)) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = local_38;
          goto LAB_56673a44;
        }
        ppiVar6 = local_64;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppiVar6 = (int *)0x0;
          ppiVar6 = ppiVar6 + 1;
        }
        local_64[0] = *(int **)(iVar1 + 0x24);
        local_64[1] = param_2;
        local_64[2] = local_20;
        local_58 = GetCurrentProcessId();
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x48) + 4) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x48) + 4))(local_64);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if ((iVar4 != 1) || (local_50 != 0)) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = local_50;
          goto LAB_56673a44;
        }
        *(undefined4 *)(iVar1 + 100) = local_54;
        uVar3 = 1;
        do {
          uVar7 = uVar3 + 1;
          (**(code **)(*param_1 + 0x5c))(param_1,uVar3,*(undefined4 *)(iVar1 + 0x10c + uVar3 * 4));
          uVar3 = uVar7;
        } while (uVar7 < 0x60);
      }
      else {
        local_4c = *(undefined4 *)(iVar1 + 100);
        local_48 = param_2;
        local_44 = local_20;
        local_40 = 0;
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x50) + 8) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x50) + 8))(&local_4c);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if (iVar4 != 1) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a44;
        }
      }
      (**(code **)(**(int **)(iVar1 + 0x28) + 8))(*(int **)(iVar1 + 0x28));
      *(int **)(iVar1 + 0x28) = param_2;
      (**(code **)(*param_2 + 4))(param_2);
      piVar2 = *(int **)(iVar1 + 0x2c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(int **)(iVar1 + 0x2c) = local_20;
        (**(code **)(*local_20 + 4))(local_20);
      }
      piVar2 = *(int **)(iVar1 + 0x30);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(int **)(iVar1 + 0x30) = local_24;
        (**(code **)(*local_24 + 4))(local_24);
      }
      FUN_56673540((int)param_1);
      LeaveCriticalSection(DAT_56687464);
      local_40 = 0;
      goto LAB_56673a44;
    }
    LeaveCriticalSection(DAT_56687464);
  }
  else {
    LeaveCriticalSection(DAT_56687464);
  }
LAB_56673a3f:
  local_40 = -0x7ff8ffa9;
LAB_56673a44:
  *unaff_FS_OFFSET = local_14;
  return local_40;
}



/* ==== FUN_56673a2f @ 56673a2f ==== 
 * signature: undefined4 __stdcall FUN_56673a2f(void)
 * body: 56673a2f-56673a34
 */

undefined4 FUN_56673a2f(void)

{
  return 1;
}



/* ==== FUN_56673a35 @ 56673a35 ==== 
 * signature: undefined4 __stdcall FUN_56673a35(void)
 * body: 56673a35-56673a56
 */

undefined4 FUN_56673a35(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56673a60 @ 56673a60 ==== 
 * signature: undefined4 __stdcall FUN_56673a60(int param_1, undefined4 * param_2)
 * body: 56673a60-56673b14
 */

undefined4 FUN_56673a60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c38;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        *param_2 = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0x28);
      }
      else {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x28);
      }
      (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_56673b15 @ 56673b15 ==== 
 * signature: undefined4 __stdcall FUN_56673b15(void)
 * body: 56673b15-56673b1a
 */

undefined4 FUN_56673b15(void)

{
  return 1;
}



/* ==== FUN_56673b1b @ 56673b1b ==== 
 * signature: undefined4 __stdcall FUN_56673b1b(void)
 * body: 56673b1b-56673b3c
 */

undefined4 FUN_56673b1b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56673b40 @ 56673b40 ==== 
 * signature: undefined4 __stdcall FUN_56673b40(int param_1, uint * param_2)
 * body: 56673b40-56673c79
 */

undefined4 FUN_56673b40(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar4;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c48;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar2 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        iVar1 = **(int **)(param_1 + 0x54c);
        iVar3 = *(int *)(iVar1 + 0x5c) + 0x1c4;
        if ((*param_2 & 1) != 0) {
          *(uint *)(iVar1 + 0xf0) = param_2[1];
        }
        *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 0x80000000;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x96a) + 0x150;
        if ((*param_2 & 1) != 0) {
          *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) = param_2[1];
        }
        *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) =
             *(uint *)(*(int *)(param_1 + 0x96a) + 0x134) | 0x80000000;
      }
      if ((*param_2 & 6) != 0) {
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x24) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x28) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x2c) = (int)lVar4;
        lVar4 = __ftol();
        *(int *)(iVar3 + 0x30) = (int)lVar4;
      }
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0;
    }
    else {
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== SEH_filter_56673c7a @ 56673c7a ==== 
 * signature: undefined SEH_filter_56673c7a(void)
 * body: 56673c7a-56673c7f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_56673c7a(void)

{
  return 1;
}



/* ==== SEH_handler_56673c80 @ 56673c80 ==== 
 * signature: undefined SEH_handler_56673c80(void)
 * body: 56673c80-56673ca2
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_56673c80(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56673cb0 @ 56673cb0 ==== 
 * signature: undefined4 __stdcall FUN_56673cb0(int param_1, undefined4 * param_2)
 * body: 56673cb0-56673dc5
 */

undefined4 FUN_56673cb0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c58;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      EnterCriticalSection(DAT_56687464);
      if (*(int *)(param_1 + 0x972) == 0) {
        iVar2 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1c4;
        param_2[1] = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0xf0);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x96a) + 0x150;
        param_2[1] = *(undefined4 *)(*(int *)(param_1 + 0x96a) + 0x134);
      }
      if ((param_2[1] & 0x80000000) == 0) {
        *param_2 = 0;
      }
      else {
        *param_2 = 2;
        param_2[1] = param_2[1] & 0x7fffffff;
        param_2[2] = (float)*(int *)(iVar2 + 0x24) * 1.5258789e-05;
        param_2[4] = (float)*(int *)(iVar2 + 0x28) * 1.5258789e-05;
        param_2[3] = (float)*(int *)(iVar2 + 0x2c) * 1.5258789e-05;
        param_2[5] = (float)*(int *)(iVar2 + 0x30) * 1.5258789e-05;
      }
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== SEH_filter_56673dc6 @ 56673dc6 ==== 
 * signature: undefined SEH_filter_56673dc6(void)
 * body: 56673dc6-56673dcb
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_56673dc6(void)

{
  return 1;
}



/* ==== SEH_handler_56673dcc @ 56673dcc ==== 
 * signature: undefined SEH_handler_56673dcc(void)
 * body: 56673dcc-56673dee
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_56673dcc(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56673df0 @ 56673df0 ==== 
 * signature: undefined __cdecl FUN_56673df0(int param_1, undefined4 param_2, int param_3)
 * body: 56673df0-56673e24
 */

void __cdecl FUN_56673df0(int param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 1:
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    return;
  case 2:
  case 3:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
    return;
  case 4:
  case 5:
  case 6:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
  }
  return;
}



/* ==== FUN_56673e40 @ 56673e40 ==== 
 * signature: undefined4 __cdecl FUN_56673e40(int param_1)
 * body: 56673e40-56674086
 */

undefined4 __cdecl FUN_56673e40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int unaff_EBX;
  uint uVar6;
  undefined1 **ppuVar7;
  uint local_22c;
  undefined1 *apuStack_228 [4];
  undefined4 uStack_218;
  undefined1 *puStack_214;
  undefined1 uStack_210;
  undefined1 uStack_20f;
  undefined2 uStack_20e;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  undefined1 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [4];
  undefined1 *puStack_1f0;
  undefined1 auStack_1e4 [4];
  undefined1 *puStack_1e0;
  undefined1 auStack_1d4 [20];
  uint uStack_1c0;
  undefined1 auStack_18c [20];
  int iStack_178;
  undefined1 auStack_144 [4];
  undefined1 *puStack_140;
  undefined1 auStack_a4 [4];
  undefined1 *puStack_a0;
  
  uVar6 = *(uint *)(param_1 + 0x9f4);
  iVar1 = **(int **)(param_1 + 0x54c);
  if (((*(int *)(param_1 + 0xa04) == 0) && (**(short **)(param_1 + 0x9ec) == 0)) &&
     ((*(short **)(param_1 + 0x9ec))[1] == 0)) {
    return 0;
  }
  FUN_56674090(iVar1);
  Ordinal_97(DAT_5668744c);
  D3DHAL_LockDibEngine(iVar1);
  uStack_208 = 0;
  uStack_204 = 0;
  uStack_200 = 0;
  puStack_1fc = (undefined1 *)0x0;
  uStack_1f8 = 0;
  ppuVar7 = apuStack_228;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar7 = (undefined1 *)0x0;
    ppuVar7 = ppuVar7 + 1;
  }
  puStack_140 = auStack_1d4;
  puStack_1f0 = auStack_144;
  puStack_a0 = auStack_18c;
  puStack_1e0 = auStack_a4;
  local_22c = 0;
  iStack_178 = unaff_EBX;
  if (*(int *)(param_1 + 0xa04) != -1) {
    iVar3 = 0;
    do {
      puVar4 = (ushort *)(*(int *)(param_1 + 0x9ec) + iVar3);
      if (*puVar4 != 0) {
        uStack_208 = *(undefined4 *)(iVar1 + 100);
        uStack_204 = 0;
        uStack_200 = (uint)*puVar4;
        puStack_1fc = auStack_1f4;
        uStack_1c0 = uVar6;
        (**(code **)(*(int *)(iVar1 + 0x48) + 0x1c))(&uStack_208);
        uVar6 = uVar6 + (uint)*(ushort *)(*(int *)(param_1 + 0x9ec) + iVar3) * 8 + 0x1f & 0xffffffe0
        ;
      }
      iVar5 = *(int *)(param_1 + 0x9ec) + iVar3;
      if (*(short *)(iVar5 + 2) != 0) {
        uStack_1c0 = *(uint *)(param_1 + 0x9f4);
        apuStack_228[0] = *(undefined1 **)(iVar1 + 100);
        apuStack_228[3] = auStack_1e4;
        puStack_214 = auStack_1f4;
        apuStack_228[1] = (undefined1 *)0x0;
        apuStack_228[2] = (undefined1 *)0x0;
        uStack_218 = 0;
        uStack_210 = 3;
        uStack_20f = 8;
        uStack_20e = *(undefined2 *)(iVar5 + 4);
        iStack_178 = unaff_EBX;
        (**(code **)(*(int *)(iVar1 + 0x48) + 0x20))(apuStack_228);
        iVar5 = *(int *)(param_1 + 0x9ec) + iVar3;
        uVar6 = uVar6 + (uint)*(ushort *)(iVar5 + 2) * 0x20;
        unaff_EBX = unaff_EBX + (uint)*(ushort *)(iVar5 + 4) * 8;
      }
      iVar3 = iVar3 + 6;
      local_22c = local_22c + 1;
    } while (local_22c < *(int *)(param_1 + 0xa04) + 1U);
  }
  D3DHAL_UnlockDibEngine(iVar1);
  Ordinal_98(DAT_5668744c);
  puVar2 = *(undefined4 **)(param_1 + 0x9ec);
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0xa00) = 0;
  *(undefined4 *)(param_1 + 0xa04) = 0;
  *puVar2 = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  return 0;
}



/* ==== FUN_56674090 @ 56674090 ==== 
 * signature: undefined __cdecl FUN_56674090(int param_1)
 * body: 56674090-566740be
 */

void __cdecl FUN_56674090(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(uint *)(*(int *)(param_1 + 0x58) + 0x10) & 0x800) == 0) &&
     (piVar1 = *(int **)(param_1 + 0x28), (*(uint *)(piVar1[1] + 0x20) & 0x10) != 0)) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,2);
    } while (iVar2 == -0x7789fde4);
  }
  return;
}



/* ==== FUN_566740c0 @ 566740c0 ==== 
 * signature: undefined1 * __cdecl FUN_566740c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 566740c0-566741a8
 */

undefined1 * __cdecl
FUN_566740c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *local_210 [4];
  undefined4 local_200;
  undefined1 *local_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [4];
  undefined1 *local_1ec;
  undefined1 local_1e0 [4];
  undefined1 *local_1dc;
  undefined1 local_1d0 [20];
  undefined4 local_1bc;
  undefined1 local_188 [20];
  undefined4 local_174;
  undefined1 local_140 [4];
  undefined1 *local_13c;
  undefined1 local_a0 [4];
  undefined1 *local_9c;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  ppuVar3 = local_210;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppuVar3 = (undefined1 *)0x0;
    ppuVar3 = ppuVar3 + 1;
  }
  local_13c = local_1d0;
  local_1dc = local_140;
  local_1bc = param_2;
  local_9c = local_188;
  local_1ec = local_a0;
  local_174 = param_3;
  local_210[3] = local_1f0;
  local_210[0] = *(undefined1 **)(iVar1 + 100);
  local_210[1] = (undefined1 *)0x0;
  local_1fc = local_1e0;
  local_210[2] = (undefined1 *)0x0;
  local_1f8 = *param_4;
  local_200 = 0;
  Ordinal_97(DAT_5668744c);
  if (*(int *)(*(int *)(iVar1 + 0x48) + 0x20) != 0) {
    iVar2 = D3DHAL_LockDibEngine(iVar1);
    if (iVar2 == 0) {
      (**(code **)(*(int *)(iVar1 + 0x48) + 0x20))(&stack0xfffffdec);
      D3DHAL_UnlockDibEngine(iVar1);
    }
  }
  Ordinal_98(DAT_5668744c);
  return local_1fc;
}



/* ==== FUN_566741b0 @ 566741b0 ==== 
 * signature: undefined __cdecl FUN_566741b0(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, uint param_4)
 * body: 566741b0-566743a3
 */

void __cdecl FUN_566741b0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar5 = 0;
  switch(param_1) {
  case 2:
    if (param_4 != 0) {
      do {
        uVar4 = uVar5 + 1;
        *param_2 = param_3[uVar5];
        uVar5 = uVar5 + 2;
        param_4 = param_4 - 1;
        param_2[1] = param_3[uVar4];
        param_2 = param_2 + 2;
      } while (param_4 != 0);
      return;
    }
    break;
  case 3:
    if (param_4 != 0) {
      do {
        *param_2 = param_3[uVar5];
        param_4 = param_4 - 1;
        param_2[1] = param_3[(ushort)(uVar5 + 1)];
        param_2 = param_2 + 2;
        uVar5 = uVar5 + 1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 4:
    if (param_4 != 0) {
      do {
        *param_2 = param_3[uVar5];
        uVar4 = uVar5 + 2;
        param_2[1] = param_3[(ushort)(uVar5 + 1)];
        uVar5 = uVar5 + 3;
        param_4 = param_4 - 1;
        param_2[2] = param_3[uVar4];
        param_2[3] = 0x700;
        param_2 = param_2 + 4;
      } while (param_4 != 0);
      return;
    }
    break;
  case 5:
    uVar1 = 0;
    if (param_4 != 0) {
      do {
        uVar2 = uVar1 + 1;
        param_2[uVar2 * 4 + -4] = param_3[uVar5];
        param_2[uVar2 * 4 + -3] = param_3[(ushort)(uVar5 + 1)];
        param_2[uVar2 * 4 + -2] = param_3[(ushort)(uVar5 + 2)];
        param_2[uVar2 * 4 + -1] = 0x700;
        uVar4 = uVar5 + 3;
        if (uVar2 < param_4) {
          param_2[uVar2 * 4] = param_2[uVar2 * 4 + -3];
          param_2[uVar2 * 4 + 1] = param_3[(ushort)(uVar5 + 3)];
          param_2[uVar2 * 4 + 2] = param_2[uVar2 * 4 + -2];
          param_2[uVar2 * 4 + 3] = 0x700;
          uVar4 = uVar5 + 2;
        }
        uVar5 = uVar4;
        uVar1 = uVar1 + 2;
      } while (uVar1 < param_4);
      return;
    }
    break;
  case 6:
    param_2[2] = *param_3;
    *param_2 = param_3[1];
    param_2[1] = param_3[2];
    param_2[3] = 0x700;
    if (1 < param_4) {
      iVar3 = param_4 - 1;
      uVar5 = 3;
      do {
        param_2[4] = param_2[1];
        iVar3 = iVar3 + -1;
        param_2[5] = param_3[uVar5];
        param_2[6] = param_2[2];
        param_2[7] = 0x700;
        uVar5 = uVar5 + 1;
        param_2 = param_2 + 4;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* ==== FUN_566743c0 @ 566743c0 ==== 
 * signature: undefined1 * __cdecl FUN_566743c0(int param_1, undefined4 param_2, undefined4 * param_3, uint param_4)
 * body: 566743c0-56674672
 */

undefined1 * __cdecl FUN_566743c0(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_2c;
  undefined1 local_2b;
  ushort local_2a;
  uint local_28;
  undefined4 *local_24;
  undefined4 local_20 [8];
  
  switch(param_2) {
  case 2:
    uVar4 = 0;
    local_2c = 2;
    local_2b = 4;
    if (param_4 != 0) {
      do {
        uVar1 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar1 = DAT_56687450;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566815e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) {
          return puVar2;
        }
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_2a * 0x10;
      } while (uVar4 < param_4);
    }
    break;
  case 3:
    uVar4 = 0;
    local_2c = 2;
    local_2b = 4;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar1 = DAT_56687450;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_56681de0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_2a * 8;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 4:
    uVar4 = 0;
    local_2c = 3;
    local_2b = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar1 = DAT_5668745c;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566825e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 0x18;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 5:
    uVar4 = 0;
    local_2c = 3;
    local_2b = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar1 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar1 = DAT_5668745c;
        }
        local_2a = (ushort)uVar1;
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_56682de0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 8;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar2;
    }
    break;
  case 6:
    local_24 = param_3;
    local_2c = 3;
    local_2b = 8;
    local_28 = 0;
    if (param_4 != 0) {
      do {
        uVar4 = param_4 - local_28;
        if (DAT_5668745c <= param_4 - local_28) {
          uVar4 = DAT_5668745c;
        }
        local_2a = (ushort)uVar4;
        puVar5 = param_3;
        puVar6 = local_20;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = local_24;
        puVar6 = param_3;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar2 = FUN_566740c0(param_1,param_3,&DAT_566835e0,(undefined4 *)&local_2c);
        if (puVar2 != (undefined1 *)0x0) {
          return puVar2;
        }
        puVar5 = local_20;
        puVar6 = param_3;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        local_28 = local_28 + DAT_5668745c;
        param_3 = param_3 + (uint)local_2a * 8;
      } while (local_28 < param_4);
      return (undefined1 *)0x0;
    }
  }
  return (undefined1 *)0x0;
}



/* ==== FUN_56674690 @ 56674690 ==== 
 * signature: undefined1 * __cdecl FUN_56674690(int param_1, undefined4 param_2, int param_3, uint param_4, undefined2 * param_5)
 * body: 56674690-566749c8
 */

undefined1 * __cdecl
FUN_56674690(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 local_8;
  undefined1 local_7;
  ushort local_6;
  undefined2 *local_4;
  
  switch(param_2) {
  case 2:
    uVar4 = 0;
    local_8 = 2;
    local_7 = 4;
    if (param_4 != 0) {
      do {
        uVar2 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar2 = DAT_56687450;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) {
          return puVar3;
        }
        uVar4 = uVar4 + DAT_56687450;
        param_5 = param_5 + (uint)local_6 * 2;
      } while (uVar4 < param_4);
    }
    break;
  case 3:
    uVar4 = 0;
    local_8 = 2;
    local_7 = 4;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_56687450 <= param_4 - uVar4) {
          uVar2 = DAT_56687450;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_56687450;
        param_3 = param_3 + (uint)local_6 * 0x20;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 4:
    uVar4 = 0;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + (uint)local_6 * 3;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 5:
    uVar4 = 0;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + local_6;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
    break;
  case 6:
    uVar4 = 0;
    local_4 = param_5;
    local_8 = 3;
    local_7 = 8;
    if (param_4 != 0) {
      while( true ) {
        uVar2 = param_4 - uVar4;
        if (DAT_5668745c <= param_4 - uVar4) {
          uVar2 = DAT_5668745c;
        }
        local_6 = (ushort)uVar2;
        uVar1 = *param_5;
        *param_5 = *local_4;
        FUN_566741b0(param_2,*(undefined2 **)(param_1 + 0xa10),param_5,uVar2 & 0xffff);
        puVar3 = FUN_566740c0(param_1,param_3,*(undefined4 *)(param_1 + 0xa10),
                              (undefined4 *)&local_8);
        if (puVar3 != (undefined1 *)0x0) break;
        *param_5 = uVar1;
        uVar4 = uVar4 + DAT_5668745c;
        param_5 = param_5 + local_6;
        if (param_4 <= uVar4) {
          return (undefined1 *)0x0;
        }
      }
      return puVar3;
    }
  }
  return (undefined1 *)0x0;
}



/* ==== FUN_566749e0 @ 566749e0 ==== 
 * signature: int __cdecl FUN_566749e0(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int param_6, uint param_7, ushort * param_8, undefined2 * param_9)
 * body: 566749e0-56674ec7
 */

int __cdecl
FUN_566749e0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,uint param_7,ushort *param_8,undefined2 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint local_3c;
  undefined4 local_20 [8];
  
  puVar5 = param_4;
  switch(param_2) {
  case 2:
    uVar10 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar10;
        if (DAT_56687450 <= param_7 - uVar10) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566815e0,uVar8,
                               param_3,param_6);
          param_5 = param_5 + uVar8 * 8;
          param_4 = param_4 + uVar8 * 0x10;
          param_6 = param_6 + uVar8 * -2;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8 * 2;
        }
        if (iVar6 != 0) {
          return iVar6;
        }
        uVar10 = uVar10 + DAT_56687450;
      } while (uVar10 < param_7);
    }
    break;
  case 3:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_56687450 <= param_7 - uVar10) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56681de0,uVar8,
                               param_3,param_6);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
          param_6 = param_6 - uVar8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_56687450;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 4:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_5668745c <= param_7 - uVar10) {
          uVar8 = DAT_5668745c;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,&DAT_566825e0,uVar8,4,param_3,
                               param_6);
          param_5 = param_5 + uVar8 * 0xc;
          param_4 = param_4 + uVar8 * 0x18;
          param_6 = param_6 + uVar8 * -3;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar8,4,param_3,param_6);
          param_9 = param_9 + uVar8 * 3;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_5668745c;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 5:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_5668745c <= param_7 - uVar10) {
          uVar8 = DAT_5668745c;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,&DAT_56682de0,uVar8,4,param_3,
                               param_6);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
          param_6 = param_6 - uVar8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar8,4,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_5668745c;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 6:
    local_3c = 0;
    puVar7 = param_5;
    if (param_7 != 0) {
      while( true ) {
        uVar10 = param_7 - local_3c;
        if (DAT_5668745c <= param_7 - local_3c) {
          uVar10 = DAT_5668745c;
        }
        puVar9 = param_4;
        puVar11 = local_20;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        uVar1 = *puVar7;
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar4 = puVar7[3];
        puVar9 = puVar5;
        puVar11 = param_4;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        *puVar7 = *param_5;
        puVar7[1] = param_5[1];
        puVar7[2] = param_5[2];
        puVar7[3] = param_5[3];
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)puVar7,&DAT_566835e0,uVar10,4,param_3,
                               param_6);
          puVar7 = puVar7 + uVar10 * 4;
          param_4 = param_4 + uVar10 * 8;
          param_6 = param_6 - uVar10;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar10);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)puVar7,param_8,uVar10,4,param_3,param_6);
          param_9 = param_9 + uVar10;
        }
        if (iVar6 != 0) break;
        puVar9 = local_20;
        puVar11 = param_4;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        *puVar7 = uVar1;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        local_3c = local_3c + DAT_5668745c;
        if (param_7 <= local_3c) {
          return 0;
        }
      }
      return iVar6;
    }
  }
  return 0;
}



/* ==== FUN_56674ee0 @ 56674ee0 ==== 
 * signature: undefined1 * __cdecl FUN_56674ee0(int * param_1, int param_2, int param_3, int * param_4, uint param_5, uint param_6, uint param_7)
 * body: 56674ee0-56675286
 */

undefined1 * __cdecl
FUN_56674ee0(int *param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,
            uint param_7)

{
  short *psVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  short local_c [2];
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  short *local_4;
  
  iVar4 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  local_6 = 1;
  local_7 = 4;
  local_8 = 1;
  FUN_56673df0(*(int *)param_1[0x153] + 0xf4,param_2,param_6);
  if ((undefined **)*param_1 == &PTR_FUN_566812e0) {
    if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
      puVar2 = (undefined1 *)FUN_56675ec0((int)param_1,param_2,3,param_4,param_5,param_7);
      return puVar2;
    }
    if (*(int *)(iVar4 + 0x1e4) == 0) {
      puVar2 = (undefined1 *)FUN_56675ec0((int)param_1,param_2,3,param_4,param_5,param_7);
      return puVar2;
    }
    if (param_2 != 1) {
      puVar2 = (undefined1 *)
               FUN_566763f0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_6,(ushort *)0x0,(ushort *)0x0);
      return puVar2;
    }
    puVar2 = (undefined1 *)FUN_56678440((int)param_1,(int)param_4,(int *)param_1[0x286],param_5);
    return puVar2;
  }
  if (((((param_2 == 4) || (param_2 == 6)) || (param_2 == 5)) && (param_5 < DAT_56687444)) &&
     ((*(int *)(iVar4 + 0x1e4) == 0 || ((param_7 & 4) != 0)))) {
    local_4 = (short *)(param_5 * 0x20);
    uVar3 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar3;
    if ((DAT_56687454 <= uVar3 + (int)local_4) || (DAT_56687448 <= param_1[0x280] + param_6)) {
      FUN_56673e40((int)param_1);
    }
    piVar8 = (int *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *param_4;
      param_4 = param_4 + 1;
      piVar8 = piVar8 + 1;
    }
    if (param_2 == 4) {
      psVar5 = &DAT_566825e0;
    }
    else if (param_2 == 5) {
      psVar5 = &DAT_56682de0;
    }
    else {
      psVar5 = local_4;
      if (param_2 == 6) {
        psVar5 = &DAT_566835e0;
      }
    }
    uVar3 = param_1[0x27e];
    psVar1 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    for (uVar7 = param_6; uVar7 != 0; uVar7 = uVar7 - 1) {
      sVar6 = (short)(uVar3 >> 5);
      *psVar1 = *psVar5 + sVar6;
      psVar1[1] = psVar5[1] + sVar6;
      psVar1[2] = psVar5[2] + sVar6;
      psVar1[3] = 0x700;
      psVar1 = psVar1 + 4;
      psVar5 = psVar5 + 4;
    }
    psVar5 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_6;
    psVar5 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + (int)local_4;
    param_1[0x280] = param_1[0x280] + param_6;
    return (undefined1 *)0x0;
  }
  FUN_56673e40((int)param_1);
  if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
    if (param_2 == 1) {
      local_c[0] = (short)param_6;
      local_c[1] = 0;
      puVar2 = FUN_566740c0((int)param_1,param_4,local_c,(undefined4 *)&local_8);
      return puVar2;
    }
    puVar2 = FUN_566743c0((int)param_1,param_2,param_4,param_6);
    return puVar2;
  }
  if (*(int *)(iVar4 + 0x1e4) != 0) {
    if (param_2 != 1) {
      puVar2 = (undefined1 *)
               FUN_566749e0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_6,(ushort *)0x0,(undefined2 *)0x0);
      return puVar2;
    }
    puVar2 = (undefined1 *)FUN_56678440((int)param_1,(int)param_4,(int *)param_1[0x286],param_5);
    return puVar2;
  }
  if (param_2 == 1) {
    local_c[0] = (short)param_6;
    local_c[1] = 0;
    puVar2 = FUN_566740c0((int)param_1,param_4,local_c,(undefined4 *)&local_8);
    return puVar2;
  }
  puVar2 = FUN_566743c0((int)param_1,param_2,param_4,param_6);
  return puVar2;
}



/* ==== FUN_56675290 @ 56675290 ==== 
 * signature: undefined1 * __stdcall FUN_56675290(int * param_1, int param_2, int param_3, float * param_4, uint param_5, uint param_6)
 * body: 56675290-56675547
 */

undefined1 *
FUN_56675290(int *param_1,int param_2,int param_3,float *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  short *psVar2;
  undefined1 *puVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short sVar7;
  float *pfVar8;
  uint local_c;
  short *local_8;
  undefined1 *local_4;
  
  EnterCriticalSection(DAT_56687464);
  local_4 = (undefined1 *)FUN_56666290((int)param_1,param_2,param_3,param_4,param_5,&local_c);
  if (local_4 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return local_4;
  }
  if ((((((undefined **)*param_1 != &PTR_FUN_566812e0) && (param_3 == 3)) &&
       ((param_2 == 4 || ((param_2 == 6 || (param_2 == 5)))))) && (param_5 < DAT_56687444)) &&
     (((param_6 & 4) != 0 && ((param_6 & 8) != 0)))) {
    local_8 = (short *)(param_5 * 0x20);
    uVar1 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar1;
    if ((DAT_56687454 <= uVar1 + (int)local_8) || (DAT_56687448 <= param_1[0x280] + local_c)) {
      FUN_56673e40((int)param_1);
    }
    pfVar8 = (float *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = *param_4;
      param_4 = param_4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    if (param_2 == 4) {
      psVar5 = &DAT_566825e0;
    }
    else if (param_2 == 5) {
      psVar5 = &DAT_56682de0;
    }
    else {
      psVar5 = local_8;
      if (param_2 == 6) {
        psVar5 = &DAT_566835e0;
      }
    }
    uVar1 = param_1[0x27e];
    psVar2 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    uVar6 = 0;
    if (local_c != 0) {
      do {
        sVar7 = (short)(uVar1 >> 5);
        *psVar2 = *psVar5 + sVar7;
        uVar6 = uVar6 + 1;
        psVar2[1] = psVar5[1] + sVar7;
        psVar2[2] = psVar5[2] + sVar7;
        psVar2[3] = 0x700;
        psVar2 = psVar2 + 4;
        psVar5 = psVar5 + 4;
      } while (uVar6 < local_c);
    }
    psVar5 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)local_c;
    psVar5 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar5 = *psVar5 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + (int)local_8;
    param_1[0x280] = param_1[0x280] + local_c;
    LeaveCriticalSection(DAT_56687464);
    return (undefined1 *)0x0;
  }
  local_8 = (short *)(*(int *)(*(int *)param_1[0x153] + 0x5c) + 0x1c4);
  *(uint *)((int)param_1 + 0x9da) = param_6;
  local_4 = (undefined1 *)FUN_56675550((int)param_1,param_3,param_4,param_5);
  if (local_4 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return local_4;
  }
  if (*(int *)((int)local_8 + 0x1c) == 0) {
    if (param_3 != 3) {
      param_4 = (float *)param_1[0x285];
    }
    puVar3 = FUN_56674ee0(param_1,param_2,param_3,(int *)param_4,param_5,local_c,param_6);
    LeaveCriticalSection(DAT_56687464);
    return puVar3;
  }
  LeaveCriticalSection(DAT_56687464);
  return (undefined1 *)0x0;
}



/* ==== FUN_56675550 @ 56675550 ==== 
 * signature: int __cdecl FUN_56675550(int param_1, int param_2, float * param_3, int param_4)
 * body: 56675550-566757f7
 */

int __cdecl FUN_56675550(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = **(int **)(param_1 + 0x54c);
  iVar1 = *(int *)(iVar3 + 0x5c);
  iVar6 = *(int *)(*(int *)(iVar3 + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar2 = *(int *)(iVar3 + 0x2c), iVar2 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
    iVar6 = -0x7789fe52;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  *(int *)(iVar3 + 0x108) = *(int *)(iVar3 + 0x108) + param_4;
  iVar6 = 0;
  if (((*(uint *)(param_1 + 0x9da) & 4) == 0) || (param_2 != 3)) {
    uVar5 = param_4 + 0x10;
    if (*(uint *)(param_1 + 0xa1c) < uVar5) {
      if (*(int *)(param_1 + 0xa14) != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa14));
      }
      if (*(int *)(param_1 + 0xa18) != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa18));
      }
      *(uint *)(param_1 + 0xa1c) = uVar5;
      iVar2 = FUN_5666d310((int *)(param_1 + 0xa14),uVar5 * 0x20);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0xa1c) = 0;
        LeaveCriticalSection(DAT_56687464);
        return -0x7ff8fff2;
      }
      iVar2 = FUN_5666d310((int *)(param_1 + 0xa18),*(int *)(param_1 + 0xa1c) << 4);
      if (iVar2 != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa14));
        *(undefined4 *)(param_1 + 0xa1c) = 0;
        LeaveCriticalSection(DAT_56687464);
        return -0x7ff8fff2;
      }
    }
    *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
    *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
    *(float **)(iVar1 + 0x1c8) = param_3;
    *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(param_1 + 0xa14);
    *(undefined4 *)(iVar1 + 0x1d8) = *(undefined4 *)(param_1 + 0xa18);
    if (param_2 == 3) {
      uVar5 = FUN_56679540(param_1,param_3,param_4,iVar1 + 0x1c4);
    }
    else {
      uVar5 = D3DHELTrans_TransformClipped(iVar3);
    }
    uVar4 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(iVar3 + 0xf0);
    *(uint *)(iVar3 + 0xf0) = uVar4;
    *(uint *)(iVar3 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar4;
    if (uVar5 != 0) {
      return 0;
    }
    local_c = 0x20;
    local_4 = 0x20;
    local_10 = *(undefined4 *)(iVar1 + 0x1c8);
    local_8 = *(undefined4 *)(iVar1 + 0x1d0);
    if (param_2 == 1) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (*(int *)(iVar1 + 0x70) != 0) {
        iVar6 = FUN_5666bd40(iVar1);
        if (iVar6 != 0) {
          return iVar6;
        }
        *(undefined4 *)(iVar1 + 0x70) = 0;
      }
      iVar3 = D3DHEL_ApplyLight(*(undefined4 *)(iVar3 + 0x5c),param_4,local_14);
      iVar6 = 0;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else if ((param_2 == 2) && (*(int *)(*(int *)(iVar3 + 0x5c) + 0x284) != 0)) {
      iVar6 = D3DHEL_ApplyFog(*(int *)(iVar3 + 0x5c) + 0x218,param_4,local_14);
    }
  }
  else if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
    FUN_56666100(iVar1 + 0x1c4,param_3,param_4);
    return 0;
  }
  return iVar6;
}



/* ==== FUN_56675800 @ 56675800 ==== 
 * signature: undefined1 * __cdecl FUN_56675800(int * param_1, int param_2, int param_3, int * param_4, uint param_5, ushort * param_6, uint param_7, uint param_8, uint param_9)
 * body: 56675800-56675ba5
 */

undefined1 * __cdecl
FUN_56675800(int *param_1,int param_2,int param_3,int *param_4,uint param_5,ushort *param_6,
            uint param_7,uint param_8,uint param_9)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  int *piVar8;
  uint uVar9;
  ushort *puVar10;
  
  iVar4 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  FUN_56673df0(*(int *)param_1[0x153] + 0xf4,param_2,param_8);
  if ((undefined **)*param_1 == &PTR_FUN_566812e0) {
    if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
      puVar2 = (undefined1 *)
               FUN_56676080((int)param_1,param_2,3,(int)param_4,param_5,param_6,param_7,param_9);
      return puVar2;
    }
    if (*(int *)(iVar4 + 0x1e4) != 0) {
      puVar2 = (undefined1 *)
               FUN_566763f0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_8,(ushort *)param_1[0x284],param_6);
      return puVar2;
    }
    puVar2 = (undefined1 *)
             FUN_56676080((int)param_1,param_2,3,(int)param_4,param_5,param_6,param_7,param_9);
    return puVar2;
  }
  if (((((param_2 == 4) || (param_2 == 6)) || (param_2 == 5)) && (param_5 < DAT_56687444)) &&
     ((*(int *)(iVar4 + 0x1e4) == 0 || ((param_9 & 4) != 0)))) {
    uVar3 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar3;
    if ((DAT_56687454 <= uVar3 + param_5 * 0x20) || (DAT_56687448 <= param_1[0x280] + param_8)) {
      FUN_56673e40((int)param_1);
    }
    piVar8 = (int *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *param_4;
      param_4 = param_4 + 1;
      piVar8 = piVar8 + 1;
    }
    psVar6 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    sVar7 = (short)((uint)param_1[0x27e] >> 5);
    uVar3 = param_8;
    if (param_2 == 4) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *psVar6 = *param_6 + sVar7;
        psVar6[1] = param_6[1] + sVar7;
        psVar6[2] = param_6[2] + sVar7;
        psVar6[3] = 0x700;
        psVar6 = psVar6 + 4;
        param_6 = param_6 + 3;
      }
    }
    else if (param_2 == 5) {
      uVar3 = 0;
      if (param_8 != 0) {
        do {
          psVar5 = psVar6 + 4;
          uVar9 = uVar3 + 1;
          *psVar6 = param_6[uVar3] + sVar7;
          psVar6[1] = param_6[uVar9] + sVar7;
          psVar6[2] = param_6[uVar3 + 2] + sVar7;
          psVar6[3] = 0x700;
          if (uVar9 < param_8) {
            psVar5 = psVar6 + 8;
            psVar6[4] = param_6[uVar9] + sVar7;
            psVar6[5] = param_6[uVar3 + 3] + sVar7;
            psVar6[6] = param_6[uVar3 + 2] + sVar7;
            psVar6[7] = 0x700;
          }
          uVar3 = uVar3 + 2;
          psVar6 = psVar5;
        } while (uVar3 < param_8);
      }
    }
    else if ((param_2 == 6) && (param_8 != 0)) {
      puVar10 = param_6 + 1;
      do {
        uVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        *psVar6 = uVar1 + sVar7;
        psVar6[1] = *puVar10 + sVar7;
        uVar3 = uVar3 - 1;
        psVar6[2] = *param_6 + sVar7;
        psVar6[3] = 0x700;
        psVar6 = psVar6 + 4;
      } while (uVar3 != 0);
    }
    psVar6 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar6 = *psVar6 + (short)param_8;
    psVar6 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar6 = *psVar6 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + param_5 * 0x20;
    param_1[0x280] = param_1[0x280] + param_8;
    return (undefined1 *)0x0;
  }
  FUN_56673e40((int)param_1);
  if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
    puVar2 = FUN_56674690((int)param_1,param_2,(int)param_4,param_8,param_6);
    return puVar2;
  }
  if (*(int *)(iVar4 + 0x1e4) != 0) {
    puVar2 = (undefined1 *)
             FUN_566749e0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],param_5,
                          param_8,(ushort *)param_1[0x284],param_6);
    return puVar2;
  }
  puVar2 = FUN_56674690((int)param_1,param_2,(int)param_4,param_8,param_6);
  return puVar2;
}



/* ==== FUN_56675bb0 @ 56675bb0 ==== 
 * signature: undefined1 * __stdcall FUN_56675bb0(int * param_1, undefined4 param_2, int param_3, float * param_4, uint param_5, ushort * param_6, uint param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 56675bb0-56675d1d
 */

undefined1 *
FUN_56675bb0(int *param_1,undefined4 param_2,int param_3,float *param_4,uint param_5,ushort *param_6
            ,uint param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  undefined1 *puVar2;
  ushort *in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  
  EnterCriticalSection(DAT_56687464);
  puVar2 = (undefined1 *)
           FUN_56667020((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                        (uint *)&stack0xfffffffc);
  if (puVar2 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  iVar1 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  if (((param_3 == 1) || (param_3 == 2)) && (in_stack_0000003c * 2 < param_5)) {
    puVar2 = (undefined1 *)
             FUN_566678e0(param_1,param_10,param_3,(int)param_4,param_5,in_stack_00000038,
                          in_stack_0000003c,in_stack_00000040);
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  *(uint *)((int)param_1 + 0x9da) = in_stack_00000040;
  puVar2 = (undefined1 *)FUN_56675550((int)param_1,param_3,param_4,param_5);
  if (puVar2 != (undefined1 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    return puVar2;
  }
  if (*(int *)(iVar1 + 0x1e0) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return (undefined1 *)0x0;
  }
  if (param_3 != 3) {
    param_4 = (float *)param_1[0x285];
  }
  puVar2 = FUN_56675800(param_1,param_10,param_3,(int *)param_4,param_5,in_stack_00000038,
                        in_stack_0000003c,param_7,in_stack_00000040);
  LeaveCriticalSection(DAT_56687464);
  return puVar2;
}



/* ==== FUN_56675d20 @ 56675d20 ==== 
 * signature: undefined4 __stdcall FUN_56675d20(int param_1, int param_2, int param_3)
 * body: 56675d20-56675e71
 */

undefined4 FUN_56675d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680c68;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if ((param_2 < 0x61) && (param_2 != 0)) {
    local_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760082;
    }
    else {
      iVar1 = **(int **)(param_1 + 0x54c);
      local_8 = 0xffffffff;
      if (*(int *)(param_1 + 0x996) == 0) {
        if (param_2 == 0x32) {
          (**(code **)(param_1 + 0x98a))(param_1);
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0;
        }
        else {
          if (*(short *)(*(int *)(param_1 + 0x9e8) + 6) != 0) {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
            *(undefined4 **)(param_1 + 0x9e8) = puVar3;
            *puVar3 = 0;
            puVar3[1] = 0;
            *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 8;
          }
          if (*(uint *)(param_1 + 0xa0c) < *(int *)(param_1 + 0xa08) + 8U) {
            (**(code **)(param_1 + 0x98a))(param_1);
          }
          piVar4 = (int *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
          *piVar4 = param_2;
          piVar4[1] = param_3;
          **(short **)(param_1 + 0x9e8) = **(short **)(param_1 + 0x9e8) + 1;
          *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 8;
          *(int *)(iVar1 + 0x10c + param_2 * 4) = param_3;
          LeaveCriticalSection(DAT_56687464);
          uVar2 = 0;
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x88760302;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_56675e72 @ 56675e72 ==== 
 * signature: undefined4 __stdcall FUN_56675e72(void)
 * body: 56675e72-56675e77
 */

undefined4 FUN_56675e72(void)

{
  return 1;
}



/* ==== FUN_56675e78 @ 56675e78 ==== 
 * signature: undefined4 __stdcall FUN_56675e78(void)
 * body: 56675e78-56675e8f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_56675e78(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x56675e87;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56675e90 @ 56675e90 ==== 
 * signature: undefined4 __stdcall FUN_56675e90(void)
 * body: 56675e90-56675eb3
 */

undefined4 FUN_56675e90(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_56675ec0 @ 56675ec0 ==== 
 * signature: int __cdecl FUN_56675ec0(int param_1, int param_2, short param_3, undefined4 * param_4, uint param_5, uint param_6)
 * body: 56675ec0-56676075
 */

int __cdecl
FUN_56675ec0(int param_1,int param_2,short param_3,undefined4 *param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = **(int **)(param_1 + 0x54c);
  if (param_5 < 0x14) {
    puVar2 = *(undefined4 **)(param_1 + 0x9e8);
    if (*(short *)((int)puVar2 + 6) == 0) {
      *(uint *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 0x1fU & 0xffffffe0;
    }
    else if ((((*(short *)((int)puVar2 + 2) != (short)param_2) ||
              (*(short *)(puVar2 + 1) != param_3)) || (param_2 == 5)) ||
            ((param_2 == 6 || (param_2 == 3)))) {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
      *(undefined4 **)(param_1 + 0x9e8) = puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 0x20;
    }
    if (*(uint *)(param_1 + 0xa0c) < *(int *)(param_1 + 0xa08) + param_5 * 0x20) {
      (**(code **)(param_1 + 0x98a))(param_1);
      puVar2 = *(undefined4 **)(param_1 + 0x9e8);
      *(undefined4 *)(param_1 + 0xa08) = 0x20;
    }
    *(short *)((int)puVar2 + 2) = (short)param_2;
    *(short *)(puVar2 + 1) = param_3;
    *(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + (short)param_5;
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
    for (iVar3 = (param_5 & 0x7ffffff) << 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    *(uint *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + param_5 * 0x20;
    return 0;
  }
  (**(code **)(param_1 + 0x98a))(param_1);
  do {
    Ordinal_97(DAT_5668744c);
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x10) != 0) {
      iVar1 = D3DHAL_LockDibEngine(iVar3);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(iVar3 + 0x50) + 0x10))(&stack0xffffffdc);
        D3DHAL_UnlockDibEngine(iVar3);
      }
    }
    Ordinal_98(DAT_5668744c);
  } while (((param_6 & 1) != 0) && (iStack_4 == -0x7789fde4));
  return iStack_4;
}



/* ==== FUN_56676080 @ 56676080 ==== 
 * signature: int __cdecl FUN_56676080(int param_1, int param_2, undefined4 param_3, int param_4, uint param_5, ushort * param_6, uint param_7, uint param_8)
 * body: 56676080-5667626a
 */

int __cdecl
FUN_56676080(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,ushort *param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  ushort *puStack_c;
  uint uStack_8;
  int iStack_4;
  
  iVar4 = **(int **)(param_1 + 0x54c);
  if (0x13 < param_7) {
    (**(code **)(param_1 + 0x98a))(param_1);
    uStack_24 = *(undefined4 *)(iVar4 + 100);
    uStack_20 = param_8;
    iStack_1c = param_2;
    uStack_18 = param_3;
    uStack_10 = param_5 & 0xffff;
    uStack_8 = param_7 & 0xffff;
    iStack_14 = param_4;
    puStack_c = param_6;
    do {
      Ordinal_97(DAT_5668744c);
      if ((*(int *)(*(int *)(iVar4 + 0x50) + 0x14) != 0) &&
         (iVar2 = D3DHAL_LockDibEngine(iVar4), iVar2 == 0)) {
        (**(code **)(*(int *)(iVar4 + 0x50) + 0x14))(&local_28);
        D3DHAL_UnlockDibEngine(iVar4);
      }
      Ordinal_98(DAT_5668744c);
    } while (((param_8 & 1) != 0) && (iStack_4 == -0x7789fde4));
    return iStack_4;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x9e8);
  local_28 = param_7 * 0x20;
  if (*(short *)((int)puVar3 + 6) == 0) {
    uVar1 = *(int *)(param_1 + 0xa08) + 0x1fU & 0xffffffe0;
  }
  else {
    if ((((*(short *)((int)puVar3 + 2) == (short)param_2) &&
         (*(short *)(puVar3 + 1) == (short)param_3)) && (param_2 != 5)) &&
       ((param_2 != 6 && (param_2 != 3)))) goto LAB_56676120;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
    *(undefined4 **)(param_1 + 0x9e8) = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    uVar1 = *(int *)(param_1 + 0xa08) + 0x20;
  }
  *(uint *)(param_1 + 0xa08) = uVar1;
LAB_56676120:
  if (*(uint *)(param_1 + 0xa0c) < (uint)(*(int *)(param_1 + 0xa08) + local_28)) {
    (**(code **)(param_1 + 0x98a))(param_1);
    puVar3 = *(undefined4 **)(param_1 + 0x9e8);
    *(undefined4 *)(param_1 + 0xa08) = 0x20;
  }
  *(short *)((int)puVar3 + 2) = (short)param_2;
  *(short *)(puVar3 + 1) = (short)param_3;
  *(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + (short)param_7;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
  for (; param_7 != 0; param_7 = param_7 - 1) {
    puVar5 = (undefined4 *)(param_4 + (uint)*param_6 * 0x20);
    puVar6 = puVar3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    param_6 = param_6 + 1;
    puVar3 = puVar3 + 8;
  }
  *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + local_28;
  return 0;
}



/* ==== FUN_56676270 @ 56676270 ==== 
 * signature: undefined4 __cdecl FUN_56676270(int param_1)
 * body: 56676270-566763e1
 */

undefined4 __cdecl FUN_56676270(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  iVar3 = *(int *)(*(int *)(iVar1 + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar3 + 4) + 0x20) == 0) &&
     ((iVar2 = *(int *)(iVar1 + 0x2c), iVar2 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar3 + 0x1c) & 0x10000000) == 0) {
      if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = -0x7789fe3e;
      }
    }
    else {
      iVar3 = -0x7789fe3e;
    }
  }
  else {
    iVar3 = -0x7789fe52;
  }
  if (iVar3 == 0) {
    if (*(uint *)(param_1 + 0xa08) < 9) {
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0x9e8) + 6) != 0) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(uint *)(param_1 + 0xa08));
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    Ordinal_97(DAT_5668744c);
    if ((*(int *)(*(int *)(iVar1 + 0x50) + 0x18) != 0) &&
       (iVar3 = D3DHAL_LockDibEngine(iVar1), iVar3 == 0)) {
      (**(code **)(*(int *)(iVar1 + 0x50) + 0x18))(&stack0xffffffe8);
      D3DHAL_UnlockDibEngine(iVar1);
    }
    Ordinal_98(DAT_5668744c);
    *(undefined4 *)(param_1 + 0xa08) = 8;
    puVar4 = *(undefined4 **)(param_1 + 0x9e0);
    *(undefined4 **)(param_1 + 0x9e8) = puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x9e0);
  *(undefined4 **)(param_1 + 0x9e8) = puVar4;
  *(undefined4 *)(param_1 + 0xa08) = 8;
  *puVar4 = 0;
  puVar4[1] = 0;
  return 0;
}



/* ==== FUN_566763f0 @ 566763f0 ==== 
 * signature: int __cdecl FUN_566763f0(int param_1, undefined4 param_2, int param_3, int * param_4, undefined4 * param_5, undefined4 param_6, uint param_7, ushort * param_8, ushort * param_9)
 * body: 566763f0-5667690e
 */

int __cdecl
FUN_566763f0(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5,
            undefined4 param_6,uint param_7,ushort *param_8,ushort *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  uint uVar13;
  ushort *puVar14;
  int *piVar15;
  uint local_44;
  int local_3c;
  int local_20 [8];
  
  puVar6 = param_5;
  piVar5 = param_4;
  switch(param_2) {
  case 2:
    if (param_9 != (ushort *)0x0) {
      iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_9,param_7,param_3,param_6);
      return iVar9;
    }
    uVar13 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar13;
        if (DAT_56687450 <= param_7 - uVar13) {
          uVar8 = DAT_56687450;
        }
        iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566815e0,uVar8,param_3
                             ,uVar8 * 2);
        param_5 = param_5 + uVar8 * 8;
        param_4 = param_4 + uVar8 * 0x10;
        if (iVar9 != 0) {
          return iVar9;
        }
        uVar13 = uVar13 + DAT_56687450;
      } while (uVar13 < param_7);
    }
    break;
  case 3:
    uVar13 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar13;
        if (DAT_56687450 <= param_7 - uVar13) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (ushort *)0x0) {
          iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56681de0,uVar8,
                               param_3,uVar8 + 1);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar9 != 0) break;
        uVar13 = uVar13 + DAT_56687450;
        if (param_7 <= uVar13) {
          return 0;
        }
      }
      return iVar9;
    }
    break;
  case 4:
    if (param_9 != (ushort *)0x0) {
      iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_9,param_7,3,param_3,param_6);
      return iVar9;
    }
    uVar13 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar13;
        if (DAT_5668745c <= param_7 - uVar13) {
          uVar8 = DAT_5668745c;
        }
        local_20[0] = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56683de0,uVar8,3
                                   ,param_3,uVar8 * 3);
        uVar13 = uVar13 + DAT_5668745c;
        param_5 = param_5 + uVar8 * 0xc;
        param_4 = param_4 + uVar8 * 0x18;
      } while (uVar13 < param_7);
    }
    if (local_20[0] != 0) {
      return local_20[0];
    }
    break;
  case 5:
    iVar9 = 0;
    local_44 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar13 = param_7 - local_44;
        if (DAT_5668745c <= param_7 - local_44) {
          uVar13 = DAT_5668745c;
        }
        if (param_9 == (ushort *)0x0) {
          iVar10 = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566843e0,uVar13,3,
                                param_3,uVar13 + 2);
          param_5 = param_5 + uVar13 * 4;
          param_4 = param_4 + uVar13 * 8;
        }
        else {
          uVar7 = 0;
          uVar8 = uVar13 * 3;
          iVar10 = iVar9;
          if (uVar8 != 0) {
            do {
              param_8[uVar7] = param_9[iVar10];
              iVar9 = iVar10 + 3;
              param_8[uVar7 + 1] = param_9[iVar10 + 1];
              param_8[uVar7 + 2] = param_9[iVar10 + 2];
              if (uVar7 + 3 < uVar8) {
                iVar9 = iVar10 + 2;
                param_8[uVar7 + 3] = param_8[uVar7 + 2];
                param_8[uVar7 + 4] = param_8[uVar7 + 1];
                param_8[uVar7 + 5] = param_9[iVar10 + 3];
              }
              uVar7 = uVar7 + 6;
              iVar10 = iVar9;
            } while (uVar7 < uVar8);
          }
          iVar10 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar13,3,param_3,param_6);
        }
        if (iVar10 != 0) break;
        local_44 = local_44 + DAT_5668745c;
        if (param_7 <= local_44) {
          return 0;
        }
      }
      return iVar10;
    }
    break;
  case 6:
    local_3c = 1;
    local_44 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar13 = param_7 - local_44;
        if (DAT_5668745c <= param_7 - local_44) {
          uVar13 = DAT_5668745c;
        }
        if (param_9 == (ushort *)0x0) {
          piVar12 = param_4;
          piVar15 = local_20;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          uVar1 = *param_5;
          uVar2 = param_5[1];
          uVar3 = param_5[2];
          uVar4 = param_5[3];
          piVar12 = piVar5;
          piVar15 = param_4;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          *param_5 = *puVar6;
          param_5[1] = puVar6[1];
          param_5[2] = puVar6[2];
          param_5[3] = puVar6[3];
          iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566849e0,uVar13,3,
                               param_3,uVar13 + 2);
          piVar12 = local_20;
          piVar15 = param_4;
          for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          *param_5 = uVar1;
          param_5[1] = uVar2;
          param_5[2] = uVar3;
          param_5[3] = uVar4;
          param_5 = param_5 + uVar13 * 4;
          param_4 = param_4 + uVar13 * 8;
        }
        else {
          if (uVar13 * 3 != 0) {
            puVar14 = param_9 + local_3c;
            uVar8 = (uVar13 * 3 + 2) / 3;
            local_3c = local_3c + uVar8;
            puVar11 = param_8;
            do {
              *puVar11 = *param_9;
              uVar8 = uVar8 - 1;
              puVar11[1] = *puVar14;
              puVar11[2] = puVar14[1];
              puVar11 = puVar11 + 3;
              puVar14 = puVar14 + 1;
            } while (uVar8 != 0);
          }
          iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar13,3,param_3,param_6);
        }
        if (iVar9 != 0) break;
        local_44 = local_44 + DAT_5668745c;
        if (param_7 <= local_44) {
          return 0;
        }
      }
      return iVar9;
    }
  }
  return 0;
}



/* ==== FUN_56676930 @ 56676930 ==== 
 * signature: undefined __cdecl FUN_56676930(int param_1, int param_2, ushort * param_3, char * param_4, uint param_5)
 * body: 56676930-566769ca
 */

void __cdecl FUN_56676930(int param_1,int param_2,ushort *param_3,char *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  uint local_4;
  
  cVar1 = *param_4;
  if (cVar1 == '\x01') {
    FUN_56675ec0(param_1,1,3,(undefined4 *)((uint)param_3[1] * 0x20 + param_2),(uint)*param_3,0);
    return;
  }
  if (cVar1 == '\x02') {
    local_4 = (uint)*(ushort *)(param_4 + 2) * 2;
    uVar2 = 2;
  }
  else {
    uVar2 = local_4;
    if (cVar1 == '\x03') {
      local_4 = (uint)*(ushort *)(param_4 + 2) * 3;
      uVar2 = 4;
    }
  }
  FUN_56676080(param_1,uVar2,3,param_2,param_5,param_3,local_4,0);
  return;
}



/* ==== FUN_566769d0 @ 566769d0 ==== 
 * signature: undefined __cdecl FUN_566769d0(uint * param_1)
 * body: 566769d0-56676ad1
 */

void __cdecl FUN_566769d0(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  lVar3 = __ftol();
  lVar4 = __ftol();
  *param_1 = ((uint)lVar1 & 0xffff | (int)lVar2 << 0x10) << 8 | (int)lVar3 << 0x10 |
             (uint)lVar4 & 0xffff;
  return;
}



/* ==== FUN_56676ae0 @ 56676ae0 ==== 
 * signature: int __stdcall FUN_56676ae0(int param_1, int param_2, int param_3, int * param_4, int * param_5, undefined4 param_6, uint param_7, int param_8)
 * body: 56676ae0-566772a4
 */

int FUN_56676ae0(int param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 param_6,
                uint param_7,int param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  float *pfVar11;
  float *extraout_ECX_04;
  float *extraout_ECX_05;
  float *extraout_ECX_06;
  short sVar12;
  uint extraout_EDX;
  uint uVar13;
  int iVar14;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar22;
  int local_70;
  int local_6c;
  float local_68;
  int local_64;
  float local_58;
  float local_54;
  undefined1 local_50;
  char local_4f;
  ushort local_4e;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int *local_38;
  float local_34;
  undefined4 uStack_30;
  code *local_4;
  
  fVar5 = *(float *)(param_3 + 0x1c) * 0.5;
  fVar6 = *(float *)(param_3 + 0x20) * 0.5;
  uVar2 = *(uint *)(param_3 + 0xc);
  uVar10 = 0;
  uVar3 = *(uint *)(param_3 + 4);
  local_34 = *(float *)(param_3 + 0x10);
  fVar4 = *(float *)(param_3 + 8);
  uStack_30 = 0;
  fVar18 = (float10)(uint)local_34;
  fVar19 = (float10)0.5 * fVar18;
  if (DAT_5668519c == 0) {
    fVar20 = (float10)uVar2 / (float10)*(float *)(param_3 + 0x1c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_3 + 0x1c));
    uVar10 = extraout_ECX;
    fVar20 = extraout_ST0;
    fVar19 = extraout_ST1;
  }
  fVar21 = (float10)CONCAT44(uVar10,fVar4);
  uStack_30 = uVar10;
  if (DAT_5668519c == 0) {
    fVar18 = fVar18 / (float10)*(float *)(param_3 + 0x20);
  }
  else {
    local_34 = fVar4;
    __adj_fdiv_m32(*(uint *)(param_3 + 0x20));
    uVar10 = extraout_ECX_00;
    fVar18 = extraout_ST0_00;
    fVar20 = extraout_ST1_00;
  }
  local_50 = 3;
  local_4f = (char)param_8 * '\x02';
  local_4e = (ushort)uVar10;
  local_4 = *(code **)(param_1 + 0x992);
  local_48 = (float)fVar20;
  local_44 = (float)fVar18;
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_4c = 2.0;
    local_54 = 2048.0;
  }
  else {
    local_54 = 0.0;
    local_4c = 0.0;
  }
  local_40 = (float)(fVar21 + fVar19) + local_54;
  uVar13 = *(uint *)(*param_4 + 0x2c);
  uVar7 = *(uint *)(param_4[1] + 0x2c) | *(uint *)(param_4[2] + 0x2c) | uVar13;
  if ((*(byte *)((int)param_4 + 0xd) & 1) != 0) {
    *(uint *)(*param_4 + 0x2c) = uVar13 | 0x40000;
  }
  if ((*(byte *)((int)param_4 + 0xd) & 2) != 0) {
    *(uint *)(param_4[1] + 0x2c) = *(uint *)(param_4[1] + 0x2c) | 0x40000;
  }
  if ((*(byte *)((int)param_4 + 0xd) & 4) != 0) {
    *(uint *)(param_4[2] + 0x2c) = *(uint *)(param_4[2] + 0x2c) | 0x40000;
  }
  piVar16 = (int *)&DAT_56686ce8;
  local_70 = 3;
  DAT_56686ce4 = *(undefined4 *)*param_4;
  DAT_56686ce0 = *(undefined4 *)(*param_4 + 4);
  local_34 = -5.935946e-12;
  DAT_566815dc = 0;
  piVar15 = param_4;
  if ((uVar7 & 0x10) != 0) {
    local_70 = FUN_56677c30(param_4,param_2,param_4,0x56686ce8,3,param_7,0.0);
    if (local_70 < 3) {
      return 0;
    }
    piVar15 = (int *)&DAT_56686ce8;
    piVar16 = (int *)((int)local_34 + -0x56686ce8);
  }
  piVar8 = piVar16;
  if ((uVar7 & 0x20) != 0) {
    local_70 = FUN_56677b10(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,0.99993896);
    if (local_70 < 3) {
      return 0;
    }
    piVar8 = (int *)((int)local_34 - (int)piVar16);
    piVar15 = piVar16;
  }
  piVar16 = piVar8;
  if ((uVar7 & 1) != 0) {
    local_70 = FUN_566779f0(param_4,param_2,piVar15,(int)piVar8,local_70,param_7,-fVar5);
    if (local_70 < 3) {
      return 0;
    }
    piVar16 = (int *)((int)local_34 - (int)piVar8);
    piVar15 = piVar8;
  }
  piVar8 = piVar16;
  if ((uVar7 & 2) != 0) {
    local_70 = FUN_566778d0(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,fVar5);
    if (local_70 < 3) {
      return 0;
    }
    piVar8 = (int *)((int)local_34 - (int)piVar16);
    piVar15 = piVar16;
  }
  piVar16 = piVar8;
  if ((uVar7 & 4) != 0) {
    local_70 = FUN_566772b0(param_4,param_2,piVar15,(int)piVar8,local_70,param_7,fVar6);
    if (local_70 < 3) {
      return 0;
    }
    piVar16 = (int *)((int)local_34 - (int)piVar8);
    piVar15 = piVar8;
  }
  if (((uVar7 & 8) == 0) ||
     (local_70 = FUN_566777b0(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,-fVar6),
     piVar15 = piVar16, 2 < local_70)) {
    local_34 = *(float *)(param_3 + 0x10);
    uStack_30 = 0;
    fVar4 = (float)*(uint *)(param_3 + 0xc) * 0.5;
    fVar5 = (float)(uint)local_34 * 0.5;
    if (0 < local_70) {
      local_6c = local_70;
      local_38 = piVar15;
      do {
        iVar14 = *local_38;
        uVar13 = *(uint *)(iVar14 + 0x2c);
        if ((uVar13 & 0xfffbffff) != 0) {
          local_3c = *(float *)(iVar14 + 0x20);
          if ((uVar13 & 0x3000) == 0x1000) {
            local_58 = -fVar4;
          }
          else {
            local_58 = fVar4;
            if ((uVar13 & 0x3000) != 0x2000) {
              if (DAT_5668519c == 0) {
                fVar18 = (float10)*(float *)(iVar14 + 0x14) / (float10)local_3c;
              }
              else {
                __adj_fdiv_m32((uint)local_3c);
                iVar14 = extraout_ECX_01;
                uVar13 = extraout_EDX;
                fVar18 = extraout_ST0_01;
              }
              local_58 = (float)(fVar18 * (float10)local_48);
            }
          }
          local_68 = fVar5;
          if ((uVar13 & 0xc000) != 0x4000) {
            if ((uVar13 & 0xc000) == 0x8000) {
              fVar18 = -(float10)fVar5;
            }
            else {
              if (DAT_5668519c == 0) {
                fVar18 = (float10)*(float *)(iVar14 + 0x18) / (float10)local_3c;
              }
              else {
                __adj_fdiv_m32((uint)local_3c);
                iVar14 = extraout_ECX_02;
                fVar18 = extraout_ST0_02;
              }
              fVar18 = fVar18 * (float10)local_44;
            }
            local_68 = (float)fVar18;
          }
          if (local_58 < -fVar4) {
            local_58 = -fVar4;
          }
          if (fVar4 <= local_58) {
            local_58 = fVar4;
          }
          local_34 = -fVar5;
          if (local_68 < local_34) {
            local_68 = local_34;
          }
          if (fVar5 <= local_68) {
            local_68 = fVar5;
          }
          *(float *)(iVar14 + 8) =
               local_58 + (float)((float10)uVar3 + (float10)0.5 * (float10)uVar2) + local_54;
          *(float *)(iVar14 + 0xc) = local_40 - local_68;
          if (DAT_5668519c == 0) {
            fVar18 = (float10)*(float *)(iVar14 + 0x1c) / (float10)local_3c;
          }
          else {
            __adj_fdiv_m32((uint)local_3c);
            iVar14 = extraout_ECX_03;
            fVar18 = extraout_ST0_03;
          }
          *(float *)(iVar14 + 0x10) = (float)fVar18;
          lVar22 = __ftol();
          iVar14 = (int)lVar22;
          if (iVar14 < *param_5) {
            *param_5 = iVar14;
          }
          lVar22 = __ftol();
          iVar9 = (int)lVar22;
          if (iVar9 < param_5[1]) {
            param_5[1] = iVar9;
          }
          if (param_5[2] < iVar14) {
            param_5[2] = iVar14;
          }
          if (param_5[3] < iVar9) {
            param_5[3] = iVar9;
          }
        }
        local_38 = local_38 + 1;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
    }
    iVar14 = 0;
    *param_4 = *piVar15;
    uVar1 = *(ushort *)(param_4 + 3);
    *(ushort *)(param_4 + 3) = uVar1 & 0xfeff;
    if ((*(uint *)(*piVar15 + 0x2c) & 0x40000) != 0) {
      *(ushort *)(param_4 + 3) = uVar1 & 0xfeff | 0x100;
    }
    pfVar11 = &local_34;
    puVar17 = &DAT_56686980;
    local_64 = 2;
    if (2 < local_70) {
      local_44 = (float)(local_70 + -1);
      do {
        piVar16 = piVar15 + 1;
        param_4[1] = *piVar16;
        uVar1 = *(ushort *)(param_4 + 3);
        param_4[2] = piVar15[2];
        *(ushort *)(param_4 + 3) = uVar1 & 63999;
        if ((*(byte *)(*piVar16 + 0x2e) & 4) != 0) {
          *(ushort *)(param_4 + 3) = uVar1 & 63999 | 0x200;
        }
        if ((*(uint *)(piVar15[2] + 0x2c) & 0x40000) != 0) {
          *(byte *)((int)param_4 + 0xd) = *(byte *)((int)param_4 + 0xd) | 4;
        }
        if (2 < local_64) {
          *(ushort *)(param_4 + 3) = *(ushort *)(param_4 + 3) & 0xfeff;
        }
        if (local_64 < (int)local_44) {
          *(ushort *)(param_4 + 3) = *(ushort *)(param_4 + 3) & 0xfbff;
        }
        *puVar17 = *(undefined4 *)(*param_4 + 8);
        puVar17[1] = *(undefined4 *)(*param_4 + 0xc);
        puVar17[2] = *(float *)(*param_4 + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(*param_4 + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_04;
          iVar14 = extraout_EDX_00;
          fVar18 = extraout_ST0_04;
        }
        puVar17[3] = (float)fVar18;
        puVar17[4] = *(undefined4 *)*param_4;
        puVar17[5] = *(undefined4 *)(*param_4 + 4);
        puVar17[6] = *(undefined4 *)(*param_4 + 0x24);
        puVar17[7] = *(undefined4 *)(*param_4 + 0x28);
        puVar17[8] = *(undefined4 *)(param_4[1] + 8);
        puVar17[9] = *(undefined4 *)(param_4[1] + 0xc);
        puVar17[10] = *(float *)(param_4[1] + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(param_4[1] + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_05;
          iVar14 = extraout_EDX_01;
          fVar18 = extraout_ST0_05;
        }
        puVar17[0xb] = (float)fVar18;
        puVar17[0xc] = *(undefined4 *)param_4[1];
        puVar17[0xd] = *(undefined4 *)(param_4[1] + 4);
        puVar17[0xe] = *(undefined4 *)(param_4[1] + 0x24);
        puVar17[0xf] = *(undefined4 *)(param_4[1] + 0x28);
        puVar17[0x10] = *(undefined4 *)(param_4[2] + 8);
        puVar17[0x11] = *(undefined4 *)(param_4[2] + 0xc);
        puVar17[0x12] = *(float *)(param_4[2] + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(param_4[2] + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_06;
          iVar14 = extraout_EDX_02;
          fVar18 = extraout_ST0_06;
        }
        puVar17[0x13] = (float)fVar18;
        puVar17[0x14] = *(undefined4 *)param_4[2];
        puVar17[0x15] = *(undefined4 *)(param_4[2] + 4);
        puVar17[0x16] = *(undefined4 *)(param_4[2] + 0x24);
        puVar17[0x17] = *(undefined4 *)(param_4[2] + 0x28);
        sVar12 = (short)iVar14;
        *(short *)pfVar11 = sVar12;
        *(short *)((int)pfVar11 + 2) = sVar12 + 1;
        *(short *)(pfVar11 + 1) = sVar12 + 2;
        iVar14 = iVar14 + 3;
        if (param_8 == 4) {
          *(short *)((int)pfVar11 + 6) = (short)param_4[3];
        }
        local_64 = local_64 + 1;
        puVar17 = puVar17 + 0x18;
        pfVar11 = (float *)((int)pfVar11 + param_8 * 2);
        piVar15 = piVar16;
      } while (local_64 < local_70);
    }
    local_4e = (short)local_70 - 2;
    iVar14 = (*local_4)(param_1,&DAT_56686980,&local_34,&local_50,(uint)local_4e * 3);
    if (iVar14 != 0) {
      return iVar14;
    }
  }
  return 0;
}



/* ==== FUN_566772b0 @ 566772b0 ==== 
 * signature: int __cdecl FUN_566772b0(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 566772b0-566773cd
 */

int __cdecl
FUN_566772b0(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_8;
  
  iVar2 = param_5 + -1;
  iVar6 = 0;
  iVar4 = 0;
  local_8 = *(float *)(param_3[iVar2] + 0x18) - *(float *)(param_3[iVar2] + 0x20) * param_7;
  piVar3 = param_3;
  if (0 < param_5) {
    do {
      iVar5 = *piVar3;
      fVar1 = *(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x20) * param_7;
      if (fVar1 < 0.0) {
        if ((uint)local_8 < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       *(uint *)(param_3[iVar2] + 0x2c) & 0x40000 | 0x4000,param_3[iVar2],iVar5,
                       param_6,local_8,local_8 - fVar1);
        }
        *(int *)(param_4 + iVar6 * 4) = *piVar3;
LAB_566773a9:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_8) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x4000,iVar5,param_3[iVar2]
                     ,param_6,fVar1,fVar1 - local_8);
        goto LAB_566773a9;
      }
      iVar5 = iVar4 + 1;
      iVar2 = iVar4;
      piVar3 = piVar3 + 1;
      iVar4 = iVar5;
      local_8 = fVar1;
    } while (iVar5 < param_5);
  }
  return iVar6;
}



/* ==== FUN_566773d0 @ 566773d0 ==== 
 * signature: undefined __cdecl FUN_566773d0(undefined4 param_1, int param_2, undefined4 * param_3, uint param_4, int param_5, int param_6, uint param_7, float param_8, float param_9)
 * body: 566773d0-56677521
 */

void __cdecl
FUN_566773d0(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4,int param_5,int param_6
            ,uint param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar6 = (float10)*(float *)(param_5 + 0x14);
  fVar7 = (float10)*(float *)(param_5 + 0x18);
  fVar8 = (float10)*(float *)(param_5 + 0x1c);
  fVar9 = (float10)*(float *)(param_5 + 0x20);
  fVar3 = *(float *)(param_6 + 0x1c);
  fVar4 = *(float *)(param_6 + 0x20);
  fVar1 = *(float *)(param_6 + 0x14);
  fVar2 = *(float *)(param_6 + 0x18);
  *param_3 = &DAT_56686dc8 + DAT_566815dc * 0x30;
  DAT_566815dc = DAT_566815dc + 1;
  puVar5 = (uint *)*param_3;
  fVar10 = (float10)fVar1 - fVar6;
  puVar5[0xb] = *(uint *)(param_6 + 0x2c) & *(uint *)(param_5 + 0x2c) & 0xfffbffff | param_4;
  fVar11 = (float10)fVar2 - fVar7;
  if (DAT_5668519c == 0) {
    fVar12 = (float10)param_8 / (float10)param_9;
  }
  else {
    __adj_fdiv_m32((uint)param_9);
    fVar12 = extraout_ST0;
    fVar10 = extraout_ST1;
  }
  fVar1 = (float)fVar12;
  puVar5[5] = (uint)(float)(fVar10 * (float10)fVar1 + fVar6);
  puVar5[6] = (uint)(float)(fVar11 * (float10)fVar1 + fVar7);
  puVar5[7] = (uint)(float)(((float10)fVar3 - fVar8) * (float10)fVar1 + fVar8);
  puVar5[8] = (uint)(float)(((float10)fVar4 - fVar9) * (float10)fVar1 + fVar9);
  *puVar5 = DAT_56686ce4;
  puVar5[1] = DAT_56686ce0;
  if ((param_7 & 1) == 0) {
    if ((param_7 & 8) != 0) {
      FUN_56677530(puVar5);
    }
  }
  else {
    FUN_566769d0(puVar5);
  }
  if ((param_7 & 2) != 0) {
    FUN_566775c0((int)puVar5);
  }
  if ((param_7 & 4) != 0) {
    FUN_566776d0(param_2,(int)puVar5,param_5,param_6,fVar1);
  }
  return;
}



/* ==== FUN_56677530 @ 56677530 ==== 
 * signature: undefined __cdecl FUN_56677530(undefined4 * param_1)
 * body: 56677530-566775b8
 */

void __cdecl FUN_56677530(undefined4 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  *param_1 = CONCAT31((uint3)((int)lVar2 << 0x10) | (uint3)((ulonglong)lVar1 >> 8) & 0xffff,
                      (char)lVar1);
  return;
}



/* ==== FUN_566775c0 @ 566775c0 ==== 
 * signature: undefined __cdecl FUN_566775c0(int param_1)
 * body: 566775c0-566776c6
 */

void __cdecl FUN_566775c0(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  lVar3 = __ftol();
  lVar4 = __ftol();
  *(uint *)(param_1 + 4) =
       ((uint)lVar1 & 0xffff | (int)lVar2 << 0x10) << 8 | (int)lVar3 << 0x10 | (uint)lVar4 & 0xffff;
  return;
}



/* ==== FUN_566776d0 @ 566776d0 ==== 
 * signature: undefined __cdecl FUN_566776d0(int param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 566776d0-56677724
 */

void __cdecl FUN_566776d0(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float10 fVar1;
  
  fVar1 = FUN_56677730(*(float *)(param_3 + 0x24),*(float *)(param_4 + 0x24),
                       *(int *)(param_1 + 0x14));
  *(float *)(param_2 + 0x24) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x24));
  fVar1 = FUN_56677730(*(float *)(param_3 + 0x28),*(float *)(param_4 + 0x28),
                       *(int *)(param_1 + 0x18));
  *(float *)(param_2 + 0x28) =
       (float)(fVar1 * (float10)param_5 + (float10)*(float *)(param_3 + 0x28));
  return;
}



/* ==== FUN_56677730 @ 56677730 ==== 
 * signature: float10 __cdecl FUN_56677730(float param_1, float param_2, int param_3)
 * body: 56677730-566777a0
 */

float10 __cdecl FUN_56677730(float param_1,float param_2,int param_3)

{
  float fVar1;
  float local_4;
  
  if (param_3 == 0) {
    return (float10)param_2 - (float10)param_1;
  }
  fVar1 = (float)((float10)param_2 - (float10)param_1);
  if ((uint)fVar1 < 0x80000001) {
    local_4 = fVar1;
    if (0 < (int)fVar1) {
      local_4 = fVar1 - 1.0;
    }
  }
  else {
    local_4 = fVar1 + 1.0;
  }
  if (ABS(local_4) <= ABS(fVar1)) {
    return (float10)local_4;
  }
  return (float10)fVar1;
}



/* ==== FUN_566777b0 @ 566777b0 ==== 
 * signature: int __cdecl FUN_566777b0(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 566777b0-566778ca
 */

int __cdecl
FUN_566777b0(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c;
  int local_4;
  
  iVar3 = param_5 + -1;
  iVar5 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar3] + 0x18) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  piVar4 = param_3;
  if (0 < param_5) {
    do {
      iVar1 = *piVar4;
      fVar2 = *(float *)(iVar1 + 0x18) - *(float *)(iVar1 + 0x20) * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_c) {
          iVar5 = iVar5 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar5 * 4),
                       *(uint *)(param_3[iVar3] + 0x2c) & 0x40000 | 0x8000,iVar1,param_3[iVar3],
                       param_6,fVar2,fVar2 - local_c);
        }
        *(int *)(param_4 + iVar5 * 4) = *piVar4;
LAB_5667789e:
        iVar5 = iVar5 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar5 * 4),0x8000,param_3[iVar3],iVar1
                     ,param_6,local_c,local_c - fVar2);
        goto LAB_5667789e;
      }
      iVar1 = local_4 + 1;
      iVar3 = local_4;
      piVar4 = piVar4 + 1;
      local_c = fVar2;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar5;
}



/* ==== FUN_566778d0 @ 566778d0 ==== 
 * signature: int __cdecl FUN_566778d0(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 566778d0-566779eb
 */

int __cdecl
FUN_566778d0(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c;
  int local_4;
  
  iVar3 = param_5 + -1;
  iVar5 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar3] + 0x14) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  piVar4 = param_3;
  if (0 < param_5) {
    do {
      iVar1 = *piVar4;
      fVar2 = *(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x20) * param_7;
      if (fVar2 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar5 = iVar5 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar5 * 4),
                       *(uint *)(param_3[iVar3] + 0x2c) & 0x40000 | 0x2000,param_3[iVar3],iVar1,
                       param_6,local_c,local_c - fVar2);
        }
        *(int *)(param_4 + iVar5 * 4) = *piVar4;
LAB_566779bf:
        iVar5 = iVar5 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar5 * 4),0x2000,iVar1,param_3[iVar3]
                     ,param_6,fVar2,fVar2 - local_c);
        goto LAB_566779bf;
      }
      iVar1 = local_4 + 1;
      iVar3 = local_4;
      piVar4 = piVar4 + 1;
      local_c = fVar2;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar5;
}



/* ==== FUN_566779f0 @ 566779f0 ==== 
 * signature: int __cdecl FUN_566779f0(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 566779f0-56677b09
 */

int __cdecl
FUN_566779f0(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_8;
  
  iVar2 = param_5 + -1;
  iVar6 = 0;
  iVar4 = 0;
  local_8 = *(float *)(param_3[iVar2] + 0x14) - *(float *)(param_3[iVar2] + 0x20) * param_7;
  piVar3 = param_3;
  if (0 < param_5) {
    do {
      iVar5 = *piVar3;
      fVar1 = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x20) * param_7;
      if (0.0 <= fVar1) {
        if (0x80000000 < (uint)local_8) {
          iVar6 = iVar6 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       *(uint *)(param_3[iVar2] + 0x2c) & 0x40000 | 0x1000,iVar5,param_3[iVar2],
                       param_6,fVar1,fVar1 - local_8);
        }
        *(int *)(param_4 + iVar6 * 4) = *piVar3;
LAB_56677ae5:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_8 < 0x80000001) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x1000,param_3[iVar2],iVar5
                     ,param_6,local_8,local_8 - fVar1);
        goto LAB_56677ae5;
      }
      iVar5 = iVar4 + 1;
      iVar2 = iVar4;
      piVar3 = piVar3 + 1;
      iVar4 = iVar5;
      local_8 = fVar1;
    } while (iVar5 < param_5);
  }
  return iVar6;
}



/* ==== FUN_56677b10 @ 56677b10 ==== 
 * signature: int __cdecl FUN_56677b10(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 56677b10-56677c2b
 */

int __cdecl
FUN_56677b10(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c;
  int local_4;
  
  iVar3 = param_5 + -1;
  iVar5 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar3] + 0x1c) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  piVar4 = param_3;
  if (0 < param_5) {
    do {
      iVar1 = *piVar4;
      fVar2 = *(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x20) * param_7;
      if (fVar2 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar5 = iVar5 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar5 * 4),
                       *(uint *)(param_3[iVar3] + 0x2c) & 0x40000 | 0x20000,param_3[iVar3],iVar1,
                       param_6,local_c,local_c - fVar2);
        }
        *(int *)(param_4 + iVar5 * 4) = *piVar4;
LAB_56677bff:
        iVar5 = iVar5 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar5 * 4),0x20000,iVar1,
                     param_3[iVar3],param_6,fVar2,fVar2 - local_c);
        goto LAB_56677bff;
      }
      iVar1 = local_4 + 1;
      iVar3 = local_4;
      piVar4 = piVar4 + 1;
      local_c = fVar2;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar5;
}



/* ==== FUN_56677c30 @ 56677c30 ==== 
 * signature: int __cdecl FUN_56677c30(undefined4 param_1, int param_2, int * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 56677c30-56677d4a
 */

int __cdecl
FUN_56677c30(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            float param_7)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c;
  int local_4;
  
  iVar3 = param_5 + -1;
  iVar5 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar3] + 0x1c) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  piVar4 = param_3;
  if (0 < param_5) {
    do {
      iVar1 = *piVar4;
      fVar2 = *(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x20) * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_c) {
          iVar5 = iVar5 + 1;
          FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar5 * 4),
                       *(uint *)(param_3[iVar3] + 0x2c) & 0x40000 | 0x10000,iVar1,param_3[iVar3],
                       param_6,fVar2,fVar2 - local_c);
        }
        *(int *)(param_4 + iVar5 * 4) = *piVar4;
LAB_56677d1e:
        iVar5 = iVar5 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_566773d0(param_1,param_2,(undefined4 *)(param_4 + iVar5 * 4),0x10000,param_3[iVar3],
                     iVar1,param_6,local_c,local_c - fVar2);
        goto LAB_56677d1e;
      }
      iVar1 = local_4 + 1;
      iVar3 = local_4;
      piVar4 = piVar4 + 1;
      local_c = fVar2;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar5;
}



/* ==== FUN_56677d50 @ 56677d50 ==== 
 * signature: int __stdcall FUN_56677d50(int param_1, int param_2, int param_3, ushort * param_4, uint param_5, ushort param_6, int param_7, undefined4 param_8)
 * body: 56677d50-56678436
 */

int FUN_56677d50(int param_1,int param_2,int param_3,ushort *param_4,uint param_5,ushort param_6,
                int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *pfVar7;
  float *extraout_EDX;
  float *extraout_EDX_00;
  uint *puVar8;
  float *pfVar9;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar10;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  undefined1 local_ec;
  char local_eb;
  short local_ea;
  ushort *local_e8;
  uint local_e4;
  int local_e0;
  uint *local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  float local_cc;
  uint local_c8;
  ushort *local_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int *local_80;
  code *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  uint uStack_14;
  float *pfStack_10;
  float *pfStack_c;
  float *pfStack_8;
  ushort uStack_4;
  
  bVar10 = false;
  iVar4 = *(int *)(param_1 + 0x28);
  local_c0 = *(float *)(iVar4 + 0x38);
  local_d8 = (float)*(uint *)(iVar4 + 0x34) + (float)*(uint *)(iVar4 + 0x3c) * 0.5;
  local_d4 = (float)*(uint *)(iVar4 + 0x40) * 0.5 + (float)(uint)local_c0;
  local_7c = *(code **)(param_1 + 0x992);
  local_eb = (char)param_6 * '\x02';
  local_ec = 3;
  local_84 = 4;
  if (*(int *)(param_1 + 0x972) == 0) {
    local_e0 = **(int **)(param_1 + 0x54c) + 0x10c;
    local_80 = (int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1e8);
    local_84 = (uint)param_6;
  }
  else {
    local_80 = (int *)(*(int *)(param_1 + 0x96a) + 0x174);
    local_e0 = *(int *)(param_1 + 0x96a) + 0x1bc;
  }
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_d8 = local_d8 + 2048.0;
    local_d4 = local_d4 + 2048.0;
    local_cc = 2.0;
  }
  else {
    local_cc = 0.0;
  }
  if (param_7 == 3) {
    local_78 = *(undefined4 *)(iVar4 + 0x4c);
    local_74 = *(undefined4 *)(iVar4 + 0x50);
    *(float *)(iVar4 + 0x4c) = (float)*(uint *)(iVar4 + 0x3c);
    local_c0 = *(float *)(iVar4 + 0x40);
    *(float *)(iVar4 + 0x50) = (float)(uint)local_c0;
  }
  fStack_bc = 0.0;
  local_e4 = 0;
  if (*(int *)(local_e0 + 0x24) == 2) {
    if (*(char *)(param_1 + 0x28e) == 'm') {
      local_e4 = 8;
    }
    else {
      local_e4 = 1;
      if ((*(int *)(local_e0 + 0x74) != 0) || (*(int *)(local_e0 + 0x70) != 0)) {
        local_e4 = 3;
      }
    }
  }
  if (*(int *)(local_e0 + 4) != 0) {
    local_e4 = local_e4 | 4;
  }
  local_e8 = param_4;
  local_c4 = param_4;
  local_c8 = 0;
  local_ea = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *local_e8;
      uVar2 = local_e8[1];
      uVar3 = local_e8[2];
      puVar8 = (uint *)(param_3 + (uint)uVar1 * 0x10);
      local_dc = (uint *)((uint)uVar2 * 0x10 + param_3);
      local_8c = *puVar8;
      local_d0 = (uint *)((uint)uVar3 * 0x10 + param_3);
      local_88 = *local_dc;
      local_90 = *local_d0;
      if ((local_90 == 0 && local_8c == 0) && local_88 == 0) {
        local_ea = local_ea + 1;
      }
      else {
        if ((local_ea != 0) &&
           (iVar5 = (*local_7c)(param_1,param_2,local_c4,&local_ec,param_8), iVar5 != 0)) {
          return iVar5;
        }
        local_ea = 0;
        local_c4 = local_e8 + param_6;
        if ((local_88 & local_90 & local_8c) == 0) {
          pfVar9 = (float *)((uint)uVar1 * 0x20 + param_2);
          pfVar7 = (float *)(param_2 + (uint)uVar2 * 0x20);
          pfVar6 = (float *)(param_2 + (uint)uVar3 * 0x20);
          fStack_b8 = *pfVar9;
          fStack_b4 = pfVar9[1];
          fStack_b0 = pfVar9[2] - local_cc;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar9[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX;
            pfVar7 = extraout_EDX;
            fVar12 = extraout_ST0;
          }
          fStack_a0 = (float)fVar12;
          local_c0 = pfVar9[4];
          fStack_bc = pfVar9[5];
          fStack_9c = pfVar9[6];
          fStack_98 = pfVar9[7];
          if (param_7 == 3) {
            fStack_ac = (fStack_b8 - local_d8) * fStack_a0;
            fStack_a8 = (local_d4 - fStack_b4) * fStack_a0;
            fStack_a4 = fStack_a0 * fStack_b0;
          }
          else {
            fStack_ac = (float)puVar8[1];
            fStack_a8 = (float)puVar8[2];
            fStack_a4 = (float)puVar8[3];
          }
          uStack_94 = *puVar8;
          fStack_68 = *pfVar7;
          fStack_64 = pfVar7[1];
          fStack_60 = pfVar7[2] - local_cc;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar7[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX_00;
            pfVar7 = extraout_EDX_00;
            fVar12 = extraout_ST0_00;
          }
          fStack_50 = (float)fVar12;
          fStack_70 = pfVar7[4];
          fStack_6c = pfVar7[5];
          fStack_4c = pfVar7[6];
          fStack_48 = pfVar7[7];
          if (param_7 == 3) {
            fStack_5c = (fStack_68 - local_d8) * fStack_50;
            fStack_54 = fStack_50 * fStack_60;
            fStack_58 = (local_d4 - fStack_64) * fStack_50;
          }
          else {
            fStack_5c = (float)local_dc[1];
            fStack_58 = (float)local_dc[2];
            fStack_54 = (float)local_dc[3];
          }
          uStack_44 = *local_dc;
          fStack_38 = *pfVar6;
          fStack_34 = pfVar6[1];
          fStack_30 = pfVar6[2] - local_cc;
          uVar11 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar10 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)(param_7 == 3) * 0x40 |
                   (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                   (uint)(in_AC & 1) * 0x40000;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX_01;
            fVar12 = extraout_ST0_01;
          }
          in_NT = (uVar11 & 0x4000) != 0;
          bVar10 = (uVar11 & 0x400) != 0;
          in_IF = (uVar11 & 0x200) != 0;
          in_TF = (uVar11 & 0x100) != 0;
          in_AF = (uVar11 & 0x10) != 0;
          in_ID = (uVar11 & 0x200000) != 0;
          in_AC = (uVar11 & 0x40000) != 0;
          fStack_20 = (float)fVar12;
          fStack_40 = pfVar6[4];
          fStack_3c = pfVar6[5];
          fStack_1c = pfVar6[6];
          fStack_18 = pfVar6[7];
          if ((uVar11 & 0x40) == 0) {
            fStack_2c = (float)local_d0[1];
            fStack_28 = (float)local_d0[2];
            fStack_24 = (float)local_d0[3];
          }
          else {
            fStack_2c = (fStack_38 - local_d8) * fStack_20;
            fStack_24 = fStack_20 * fStack_30;
            fStack_28 = (local_d4 - fStack_34) * fStack_20;
          }
          pfStack_10 = &local_c0;
          uStack_14 = *local_d0;
          pfStack_c = &fStack_70;
          pfStack_8 = &fStack_40;
          if (param_6 == 4) {
            uStack_4 = local_e8[3];
          }
          else {
            uStack_4 = 0x700;
          }
          FUN_56676ae0(param_1,local_e0,iVar4 + 0x30,(int *)&pfStack_10,local_80,param_3,local_e4,
                       local_84);
        }
      }
      local_c8 = local_c8 + 1;
      local_e8 = local_e8 + param_6;
    } while (local_c8 < param_5);
  }
  if ((local_ea != 0) &&
     (iVar5 = (*local_7c)(param_1,param_2,local_c4,&local_ec,param_8), iVar5 != 0)) {
    return iVar5;
  }
  if (param_7 == 3) {
    *(undefined4 *)(iVar4 + 0x4c) = local_78;
    *(undefined4 *)(iVar4 + 0x50) = local_74;
  }
  return 0;
}



/* ==== FUN_56678440 @ 56678440 ==== 
 * signature: int __stdcall FUN_56678440(int param_1, int param_2, int * param_3, uint param_4)
 * body: 56678440-5667850d
 */

int FUN_56678440(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short local_c;
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  code *local_4;
  
  local_6 = 1;
  local_8 = 1;
  local_4 = *(code **)(param_1 + 0x992);
  local_c = 0;
  uVar3 = 0;
  local_7 = 4;
  iVar1 = param_2;
  iVar2 = param_2;
  if (param_4 != 0) {
    do {
      if (*param_3 == 0) {
        local_c = local_c + 1;
      }
      else {
        if (local_c != 0) {
          local_a = (undefined2)(iVar1 - param_2 >> 5);
          iVar1 = (*local_4)(param_1,param_2,&local_c,&local_8,0);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        local_c = 0;
        iVar1 = iVar2 + 0x20;
      }
      param_3 = param_3 + 4;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (uVar3 < param_4);
  }
  if (local_c != 0) {
    local_a = (undefined2)(iVar1 - param_2 >> 5);
    iVar1 = (*local_4)(param_1,param_2,&local_c,&local_8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_56678510 @ 56678510 ==== 
 * signature: int __stdcall FUN_56678510(int param_1, int param_2, int param_3, int * param_4, int * param_5, undefined4 param_6, uint param_7)
 * body: 56678510-56678ed4
 */

int FUN_56678510(int param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 param_6,
                uint param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int iVar9;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar17;
  int local_68;
  float local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  uint local_38 [12];
  float local_8;
  float local_4;
  
  fVar3 = *(float *)(param_3 + 0x1c) * 0.5;
  fVar4 = *(float *)(param_3 + 0x20) * 0.5;
  uVar8 = 0;
  local_38[0] = *(uint *)(param_3 + 0x10);
  uVar6 = *(uint *)(param_3 + 8);
  local_38[1] = 0;
  fVar13 = (float10)local_38[0];
  local_48 = (float)((float10)*(uint *)(param_3 + 4) +
                    (float10)0.5 * (float10)*(uint *)(param_3 + 0xc));
  fVar14 = (float10)0.5 * fVar13;
  if (DAT_5668519c == 0) {
    fVar15 = (float10)*(uint *)(param_3 + 0xc) / (float10)*(float *)(param_3 + 0x1c);
    iVar9 = param_3;
  }
  else {
    iVar9 = __adj_fdiv_m32(*(uint *)(param_3 + 0x1c));
    uVar8 = extraout_ECX;
    uVar6 = extraout_EDX;
    fVar15 = extraout_ST0;
    fVar14 = extraout_ST1;
  }
  fVar16 = (float10)CONCAT44(uVar8,uVar6);
  local_38[0] = uVar6;
  local_38[1] = uVar8;
  if (DAT_5668519c == 0) {
    fVar13 = fVar13 / (float10)*(float *)(iVar9 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar9 + 0x20));
    fVar13 = extraout_ST0_00;
    fVar15 = extraout_ST1_00;
  }
  local_3c = 2;
  local_3b = 4;
  local_3a = 1;
  local_8 = (float)fVar15;
  local_4 = (float)fVar13;
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_40 = 2.0;
    local_4c = 2048.0;
  }
  else {
    local_4c = 0.0;
    local_40 = 0.0;
  }
  local_48 = local_48 + local_4c;
  local_44 = (float)(fVar16 + fVar14) + local_4c;
  uVar6 = *(uint *)(param_4[1] + 0x2c) | ((undefined4 *)*param_4)[0xb];
  DAT_56686ce4 = *(undefined4 *)*param_4;
  local_58._0_2_ = (ushort)uVar6;
  local_58._2_2_ = (undefined2)(uVar6 >> 0x10);
  DAT_56686ce0 = *(undefined4 *)(*param_4 + 4);
  if ((uVar6 & 0x10) != 0) {
    iVar9 = *param_4;
    pfVar1 = (float *)(iVar9 + 0x1c);
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar7 + 0x1c);
    if (*(uint *)(iVar9 + 0x1c) < 0x80000001) {
      if (0x80000000 < (uint)fVar2) {
        if (0x80000000 < (uint)*pfVar1) {
          return 0;
        }
        FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x10000,param_7,*pfVar1,
                     *pfVar1 - *(float *)(iVar7 + 0x1c));
        puVar10 = local_38;
        puVar11 = (uint *)param_4[1];
        for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar2) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x10000,param_7,fVar2,
                   *(float *)(iVar7 + 0x1c) - *pfVar1);
      puVar10 = local_38;
      puVar11 = (uint *)*param_4;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
    }
  }
  if (((ushort)local_58 & 0x20) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x20) * -0.99993896 + *(float *)(iVar9 + 0x1c);
    fVar5 = *(float *)(iVar7 + 0x20) * -0.99993896 + *(float *)(iVar7 + 0x1c);
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x20000,param_7,-fVar5,fVar2 - fVar5);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_56678810;
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x20000,param_7,-fVar2,fVar5 - fVar2);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678810:
  if (((ushort)local_58 & 1) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x20) * fVar3 + *(float *)(iVar9 + 0x14);
    fVar5 = *(float *)(iVar7 + 0x20) * fVar3 + *(float *)(iVar7 + 0x14);
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_566788e9;
      if (0x80000000 < (uint)fVar2) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x1000,param_7,fVar2,fVar2 - fVar5);
      puVar10 = (uint *)param_4[1];
    }
    else {
      if (0x80000000 < (uint)fVar5) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x1000,param_7,fVar5,fVar5 - fVar2);
      puVar10 = (uint *)*param_4;
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_566788e9:
  if (((ushort)local_58 & 2) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar2 = *(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0x20) * fVar3;
    fVar3 = *(float *)(iVar7 + 0x14) - *(float *)(iVar7 + 0x20) * fVar3;
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar3 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x2000,param_7,-fVar3,fVar2 - fVar3);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar3) goto LAB_566789d4;
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x2000,param_7,-fVar2,fVar3 - fVar2);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_566789d4:
  if (((ushort)local_58 & 4) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar3 = *(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x20) * fVar4;
    fVar2 = *(float *)(iVar7 + 0x18) - *(float *)(iVar7 + 0x20) * fVar4;
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x4000,param_7,-fVar2,fVar3 - fVar2);
      puVar10 = (uint *)*param_4;
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_56678abf;
      if ((uint)fVar3 < 0x80000001) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x4000,param_7,-fVar3,fVar2 - fVar3);
      puVar10 = (uint *)param_4[1];
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678abf:
  if (((ushort)local_58 & 8) != 0) {
    iVar9 = *param_4;
    iVar7 = param_4[1];
    fVar3 = *(float *)(iVar9 + 0x20) * fVar4 + *(float *)(iVar9 + 0x18);
    fVar4 = *(float *)(iVar7 + 0x20) * fVar4 + *(float *)(iVar7 + 0x18);
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) goto LAB_56678b9a;
      if (0x80000000 < (uint)fVar3) {
        return 0;
      }
      FUN_56678ee0(iVar9,iVar7,param_2,local_38,0x8000,param_7,fVar3,fVar3 - fVar4);
      puVar10 = (uint *)param_4[1];
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return 0;
      }
      FUN_56678ee0(iVar7,iVar9,param_2,local_38,0x8000,param_7,fVar4,fVar4 - fVar3);
      puVar10 = (uint *)*param_4;
    }
    puVar11 = local_38;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
    }
  }
LAB_56678b9a:
  local_58 = *(float *)(param_3 + 0x10);
  local_68 = 2;
  fVar3 = (float)*(uint *)(param_3 + 0xc) * 0.5;
  uStack_54 = 0;
  fVar4 = (float)(uint)local_58 * 0.5;
  piVar12 = param_4;
  do {
    iVar9 = *piVar12;
    uVar6 = *(uint *)(iVar9 + 0x2c);
    if ((uVar6 & 0xfffbffff) != 0) {
      fVar2 = *(float *)(iVar9 + 0x20);
      if ((uVar6 & 0x3000) == 0x1000) {
        fVar5 = -fVar3;
      }
      else {
        fVar5 = fVar3;
        if ((uVar6 & 0x3000) != 0x2000) {
          if (DAT_5668519c == 0) {
            fVar13 = (float10)*(float *)(iVar9 + 0x14) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar9 = extraout_ECX_00;
            uVar6 = extraout_EDX_00;
            fVar13 = extraout_ST0_01;
          }
          fVar5 = (float)(fVar13 * (float10)local_8);
        }
      }
      local_50 = fVar5;
      local_5c = fVar4;
      if ((uVar6 & 0xc000) != 0x4000) {
        if ((uVar6 & 0xc000) == 0x8000) {
          fVar13 = -(float10)fVar4;
        }
        else {
          if (DAT_5668519c == 0) {
            fVar13 = (float10)*(float *)(iVar9 + 0x18) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar9 = extraout_ECX_01;
            fVar13 = extraout_ST0_02;
          }
          fVar13 = fVar13 * (float10)local_4;
        }
        local_5c = (float)fVar13;
      }
      if (local_50 < -fVar3) {
        local_50 = -fVar3;
      }
      if (fVar3 <= local_50) {
        local_50 = fVar3;
      }
      local_58 = -fVar4;
      if (local_5c < local_58) {
        local_5c = local_58;
      }
      if (fVar4 <= local_5c) {
        local_5c = fVar4;
      }
      *(float *)(iVar9 + 8) = local_48 + local_50;
      *(float *)(iVar9 + 0xc) = local_44 - local_5c;
      if (DAT_5668519c == 0) {
        fVar13 = (float10)*(float *)(iVar9 + 0x1c) / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        iVar9 = extraout_ECX_02;
        fVar13 = extraout_ST0_03;
      }
      *(float *)(iVar9 + 0x10) = (float)fVar13;
      lVar17 = __ftol();
      iVar9 = (int)lVar17;
      if (iVar9 < *param_5) {
        *param_5 = iVar9;
      }
      lVar17 = __ftol();
      iVar7 = (int)lVar17;
      if (iVar7 < param_5[1]) {
        param_5[1] = iVar7;
      }
      if (param_5[2] < iVar9) {
        param_5[2] = iVar9;
      }
      if (param_5[3] < iVar7) {
        param_5[3] = iVar7;
      }
    }
    piVar12 = piVar12 + 1;
    local_68 = local_68 + -1;
  } while (local_68 != 0);
  DAT_56686980 = *(undefined4 *)(*param_4 + 8);
  DAT_56686984 = *(undefined4 *)(*param_4 + 0xc);
  DAT_56686988 = *(float *)(*param_4 + 0x10) + local_40;
  if (DAT_5668519c == 0) {
    fVar13 = (float10)1.0 / (float10)*(float *)(*param_4 + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar13 = extraout_ST0_04;
  }
  DAT_5668698c = (float)fVar13;
  DAT_56686990 = *(undefined4 *)*param_4;
  DAT_56686994 = *(undefined4 *)(*param_4 + 4);
  DAT_56686998 = *(undefined4 *)(*param_4 + 0x24);
  DAT_5668699c = *(undefined4 *)(*param_4 + 0x28);
  DAT_566869a0 = *(undefined4 *)(param_4[1] + 8);
  DAT_566869a4 = *(undefined4 *)(param_4[1] + 0xc);
  DAT_566869a8 = *(float *)(param_4[1] + 0x10) + local_40;
  if (DAT_5668519c == 0) {
    fVar13 = (float10)1.0 / (float10)*(float *)(param_4[1] + 0x20);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar13 = extraout_ST0_05;
  }
  DAT_566869ac = (float)fVar13;
  DAT_566869b0 = *(undefined4 *)param_4[1];
  DAT_566869b4 = *(undefined4 *)(param_4[1] + 4);
  DAT_566869b8 = *(undefined4 *)(param_4[1] + 0x24);
  DAT_566869bc = *(undefined4 *)(param_4[1] + 0x28);
  local_58._0_2_ = 0;
  local_58._2_2_ = 1;
  iVar9 = (**(code **)(param_1 + 0x992))(param_1,&DAT_56686980,&local_58,&local_3c,2);
  if (iVar9 == 0) {
    return 0;
  }
  return iVar9;
}



/* ==== FUN_56678ee0 @ 56678ee0 ==== 
 * signature: undefined __cdecl FUN_56678ee0(int param_1, int param_2, int param_3, uint * param_4, uint param_5, uint param_6, float param_7, float param_8)
 * body: 56678ee0-56679010
 */

void __cdecl
FUN_56678ee0(int param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
            float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  
  if (DAT_5668519c == 0) {
    fVar10 = (float10)param_7 / (float10)param_8;
  }
  else {
    __adj_fdiv_m32((uint)param_8);
    fVar10 = extraout_ST0;
  }
  fVar1 = (float)fVar10;
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x1c);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_2 + 0x1c);
  fVar9 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(param_2 + 0x18);
  param_4[0xb] = *(uint *)(param_2 + 0x2c) & 0xfffc0fff | param_5;
  param_4[5] = (uint)((fVar6 - fVar2) * fVar1 + fVar2);
  param_4[6] = (uint)((fVar7 - fVar3) * fVar1 + fVar3);
  param_4[7] = (uint)((fVar8 - fVar4) * fVar1 + fVar4);
  param_4[8] = (uint)((fVar9 - fVar5) * fVar1 + fVar5);
  *param_4 = DAT_56686ce4;
  param_4[1] = DAT_56686ce0;
  if ((param_6 & 1) == 0) {
    if ((param_6 & 8) != 0) {
      FUN_56677530(param_4);
    }
  }
  else {
    FUN_566769d0(param_4);
  }
  if ((param_6 & 2) != 0) {
    FUN_566775c0((int)param_4);
  }
  if ((param_6 & 4) != 0) {
    FUN_566776d0(param_3,(int)param_4,param_1,param_2,fVar1);
  }
  return;
}



/* ==== FUN_56679020 @ 56679020 ==== 
 * signature: int __stdcall FUN_56679020(int param_1, int param_2, int param_3, ushort * param_4, uint param_5, int param_6, undefined4 param_7)
 * body: 56679020-56679538
 */

int FUN_56679020(int param_1,int param_2,int param_3,ushort *param_4,uint param_5,int param_6,
                undefined4 param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar5;
  float *extraout_EDX;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined1 local_ac;
  undefined1 local_ab;
  short local_aa;
  uint local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  ushort *local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  uint uStack_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int *local_50;
  code *local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  float *pfStack_10;
  float *pfStack_c;
  
  local_ac = 2;
  iVar2 = *(int *)(param_1 + 0x28);
  local_ab = 4;
  local_48 = (float)*(uint *)(iVar2 + 0x3c);
  local_8c = *(float *)(iVar2 + 0x38);
  local_a0 = local_48 * 0.5 + (float)*(uint *)(iVar2 + 0x34);
  local_9c = (float)*(uint *)(iVar2 + 0x40) * 0.5 + (float)(uint)local_8c;
  local_4c = *(code **)(param_1 + 0x992);
  if (*(int *)(param_1 + 0x972) == 0) {
    local_a4 = **(int **)(param_1 + 0x54c) + 0x10c;
    local_50 = (int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1e8);
  }
  else {
    local_a4 = *(int *)(param_1 + 0x96a) + 0x1bc;
    local_50 = (int *)(*(int *)(param_1 + 0x96a) + 0x174);
  }
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_a0 = local_a0 + 2048.0;
    local_9c = local_9c + 2048.0;
    local_98 = 2.0;
  }
  else {
    local_98 = 0.0;
  }
  if (param_6 == 3) {
    local_18 = *(undefined4 *)(iVar2 + 0x4c);
    local_14 = *(undefined4 *)(iVar2 + 0x50);
    *(float *)(iVar2 + 0x4c) = local_48;
    local_8c = *(float *)(iVar2 + 0x40);
    *(float *)(iVar2 + 0x50) = (float)(uint)local_8c;
  }
  fStack_88 = 0.0;
  local_a8 = 0;
  if (*(int *)(local_a4 + 0x24) == 2) {
    if (*(char *)(param_1 + 0x28e) == 'm') {
      local_a8 = 8;
    }
    else {
      local_a8 = 1;
      if ((*(int *)(local_a4 + 0x74) != 0) || (*(int *)(local_a4 + 0x70) != 0)) {
        local_a8 = 3;
      }
    }
  }
  if (*(int *)(local_a4 + 4) != 0) {
    local_a8 = local_a8 | 4;
  }
  local_90 = param_4;
  local_94 = 0;
  local_aa = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *param_4;
      local_54 = (uint)param_4[1];
      puVar6 = (uint *)(param_3 + (uint)uVar1 * 0x10);
      puVar7 = (uint *)(param_3 + local_54 * 0x10);
      local_5c = *puVar6;
      local_58 = *puVar7;
      if (local_58 == 0 && local_5c == 0) {
        local_aa = local_aa + 1;
      }
      else {
        if ((local_aa != 0) &&
           (iVar3 = (*local_4c)(param_1,param_2,local_90,&local_ac,param_7), iVar3 != 0)) {
          return iVar3;
        }
        local_90 = param_4 + 2;
        local_aa = 0;
        if ((local_5c & local_58) == 0) {
          pfVar5 = (float *)(param_2 + (uint)uVar1 * 0x20);
          pfVar4 = (float *)(param_2 + local_54 * 0x20);
          local_84 = *pfVar5;
          fStack_80 = pfVar5[1];
          fStack_7c = pfVar5[2] - local_98;
          if (DAT_5668519c == 0) {
            fVar8 = (float10)1.0 / (float10)pfVar5[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar4 = extraout_ECX;
            pfVar5 = extraout_EDX;
            fVar8 = extraout_ST0;
          }
          fStack_6c = (float)fVar8;
          local_8c = pfVar5[4];
          fStack_88 = pfVar5[5];
          fStack_68 = pfVar5[6];
          fStack_64 = pfVar5[7];
          if (param_6 == 3) {
            fStack_78 = (local_84 - local_a0) * fStack_6c;
            fStack_74 = (local_9c - fStack_80) * fStack_6c;
            fStack_70 = fStack_6c * fStack_7c;
          }
          else {
            fStack_78 = (float)puVar6[1];
            fStack_74 = (float)puVar6[2];
            fStack_70 = (float)puVar6[3];
          }
          uStack_60 = *puVar6;
          fStack_40 = *pfVar4;
          fStack_3c = pfVar4[1];
          fStack_38 = pfVar4[2] - local_98;
          if (DAT_5668519c == 0) {
            fVar8 = (float10)1.0 / (float10)pfVar4[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar4 = extraout_ECX_00;
            fVar8 = extraout_ST0_00;
          }
          fStack_28 = (float)fVar8;
          local_48 = pfVar4[4];
          fStack_44 = pfVar4[5];
          fStack_24 = pfVar4[6];
          fStack_20 = pfVar4[7];
          if (param_6 == 3) {
            fStack_34 = (fStack_40 - local_a0) * fStack_28;
            fStack_30 = (local_9c - fStack_3c) * fStack_28;
            fStack_2c = fStack_28 * fStack_38;
          }
          else {
            fStack_34 = (float)puVar7[1];
            fStack_30 = (float)puVar7[2];
            fStack_2c = (float)puVar7[3];
          }
          uStack_1c = *puVar7;
          pfStack_10 = &local_8c;
          pfStack_c = &local_48;
          FUN_56678510(param_1,local_a4,iVar2 + 0x30,(int *)&pfStack_10,local_50,param_3,local_a8);
        }
      }
      param_4 = param_4 + 2;
      local_94 = local_94 + 1;
    } while (local_94 < param_5);
  }
  if ((local_aa != 0) &&
     (iVar3 = (*local_4c)(param_1,param_2,local_90,&local_ac,param_7), iVar3 != 0)) {
    return iVar3;
  }
  if (param_6 == 3) {
    *(undefined4 *)(iVar2 + 0x4c) = local_18;
    *(undefined4 *)(iVar2 + 0x50) = local_14;
  }
  return 0;
}



/* ==== FUN_56679540 @ 56679540 ==== 
 * signature: uint __stdcall FUN_56679540(int param_1, float * param_2, int param_3, int param_4)
 * body: 56679540-56679851
 */

uint FUN_56679540(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  puVar7 = *(uint **)(param_4 + 0x14);
  iVar5 = *(int *)(param_1 + 0x28);
  fVar1 = (float)*(uint *)(iVar5 + 0x34);
  fVar2 = (float)*(uint *)(iVar5 + 0x38);
  fVar3 = (float)*(uint *)(iVar5 + 0x3c) + fVar1;
  local_18 = (float)*(int *)(param_4 + 0x24) * 1.5258789e-05;
  fVar4 = (float)*(uint *)(iVar5 + 0x40) + fVar2;
  local_14 = (float)*(int *)(param_4 + 0x28) * 1.5258789e-05;
  local_c = (float)*(int *)(param_4 + 0x30) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_4 + 0x2c) * 1.5258789e-05;
  if (*(int *)(param_1 + 0x972) == 0) {
    iVar5 = **(int **)(param_1 + 0x54c) + 0x10c;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x96a) + 0x1bc;
  }
  uVar9 = 0xffffffff;
  uVar10 = (*(int *)(iVar5 + 0x1c) == 0) - 1 & 0x10;
  local_28 = 0;
  uVar8 = (*(int *)(iVar5 + 0x1c) == 0) - 1 & 0x20;
  if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar7 = 0;
      if (fVar1 <= *param_2) {
        if (*param_2 < fVar3) {
          if (*param_2 < local_18) {
            local_18 = *param_2;
          }
          if (local_10 < *param_2) {
            local_10 = *param_2;
          }
        }
        else {
          *puVar7 = 2;
        }
      }
      else {
        *puVar7 = 1;
      }
      if (fVar2 <= param_2[1]) {
        if (param_2[1] < fVar4) {
          if (param_2[1] < local_14) {
            local_14 = param_2[1];
          }
          if (local_c < param_2[1]) {
            local_c = param_2[1];
          }
        }
        else {
          *puVar7 = *puVar7 | 8;
        }
      }
      else {
        *puVar7 = *puVar7 | 4;
      }
      if ((uint)param_2[2] < 0x80000001) {
        if (0x3f7fffff < (int)param_2[2]) {
          uVar6 = *puVar7 | uVar8;
          goto LAB_566797d9;
        }
      }
      else {
        uVar6 = *puVar7 | uVar10;
LAB_566797d9:
        *puVar7 = uVar6;
      }
      uVar6 = *puVar7;
      param_2 = param_2 + 8;
      uVar9 = uVar9 & uVar6;
      puVar7 = puVar7 + 4;
      local_28 = local_28 | uVar6;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar7 = 0;
      if (fVar1 <= *param_2) {
        if (fVar3 <= *param_2) {
          *puVar7 = 2;
        }
      }
      else {
        *puVar7 = 1;
      }
      if (fVar2 <= param_2[1]) {
        if (fVar4 <= param_2[1]) {
          uVar6 = *puVar7 | 8;
          goto LAB_566796bf;
        }
      }
      else {
        uVar6 = *puVar7 | 4;
LAB_566796bf:
        *puVar7 = uVar6;
      }
      if ((uint)param_2[2] < 0x80000001) {
        if (0x3f7fffff < (int)param_2[2]) {
          uVar6 = *puVar7 | uVar8;
          goto LAB_566796df;
        }
      }
      else {
        uVar6 = *puVar7 | uVar10;
LAB_566796df:
        *puVar7 = uVar6;
      }
      uVar6 = *puVar7;
      param_2 = param_2 + 8;
      uVar9 = uVar9 & uVar6;
      puVar7 = puVar7 + 4;
      local_28 = local_28 | uVar6;
    }
  }
  *(uint *)(param_4 + 0x1c) = uVar9;
  *(uint *)(param_4 + 0x20) = local_28;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar11;
  lVar11 = __ftol();
  *(int *)(param_4 + 0x30) = (int)lVar11;
  return uVar9;
}



/* ==== FUN_56679860 @ 56679860 ==== 
 * signature: undefined __cdecl FUN_56679860(SIZE_T param_1)
 * body: 56679860-56679876
 */

void __cdecl FUN_56679860(SIZE_T param_1)

{
  HeapAlloc(DAT_56684fe8,8,param_1);
  return;
}



/* ==== FUN_56679880 @ 56679880 ==== 
 * signature: undefined __cdecl FUN_56679880(LPVOID param_1)
 * body: 56679880-56679899
 */

void __cdecl FUN_56679880(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_56684fe8,0,param_1);
  }
  return;
}



/* ==== FUN_566798a0 @ 566798a0 ==== 
 * signature: undefined __cdecl FUN_566798a0(LPVOID param_1, SIZE_T param_2)
 * body: 566798a0-566798b9
 */

void __cdecl FUN_566798a0(LPVOID param_1,SIZE_T param_2)

{
  HeapReAlloc(DAT_56684fe8,8,param_1,param_2);
  return;
}



/* ==== FUN_566798c0 @ 566798c0 ==== 
 * signature: undefined4 __stdcall FUN_566798c0(void)
 * body: 566798c0-566798e9
 */

undefined4 FUN_566798c0(void)

{
  if (DAT_56684fe8 == (HANDLE)0x0) {
    DAT_56684fe8 = HeapCreate(0,0x2000,0);
    if (DAT_56684fe8 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_566798f0 @ 566798f0 ==== 
 * signature: undefined __stdcall FUN_566798f0(void)
 * body: 566798f0-5667990a
 */

void FUN_566798f0(void)

{
  if (DAT_56684fe8 != (HANDLE)0x0) {
    HeapDestroy(DAT_56684fe8);
    DAT_56684fe8 = (HANDLE)0x0;
  }
  return;
}



/* ==== KERNEL32.DLL::Ordinal_93 @ 5667990c ==== 
 * signature: undefined Ordinal_93(void)
 * body: 5667990c-56679911
 * thunk to: KERNEL32.DLL::Ordinal_93
 */

void Ordinal_93(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667990c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_93();
  return;
}



/* ==== KERNEL32.DLL::Ordinal_98 @ 56679912 ==== 
 * signature: undefined Ordinal_98(void)
 * body: 56679912-56679917
 * thunk to: KERNEL32.DLL::Ordinal_98
 */

void Ordinal_98(void)

{
                    /* WARNING: Could not recover jumptable at 0x56679912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_98();
  return;
}



/* ==== KERNEL32.DLL::Ordinal_97 @ 56679918 ==== 
 * signature: undefined Ordinal_97(void)
 * body: 56679918-5667991d
 * thunk to: KERNEL32.DLL::Ordinal_97
 */

void Ordinal_97(void)

{
                    /* WARNING: Could not recover jumptable at 0x56679918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_97();
  return;
}



/* ==== FUN_56679920 @ 56679920 ==== 
 * signature: undefined4 __stdcall FUN_56679920(undefined4 param_1, int param_2)
 * body: 56679920-56679a6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_56679920(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_566851b0 = GetVersion();
    if (DAT_56685000 == 0) {
      if (((char)DAT_566851b0 == '\x03') && ((DAT_566851b0 & 0x80000000) != 0)) {
        FUN_5667b900(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5668500c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_56685004);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5667b900(1);
        }
      }
    }
    FUN_5667ae70();
    _DAT_566851bc = DAT_566851b0 >> 8 & 0xff;
    _DAT_566851b8 = DAT_566851b0 & 0xff;
    DAT_56684fec = DAT_56684fec + 1;
    DAT_566851b0 = DAT_566851b0 >> 0x10;
    _DAT_566851b4 = _DAT_566851b8 * 0x100 + _DAT_566851bc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5667ae90();
      return 0;
    }
    DAT_5668858c = GetCommandLineA();
    DAT_56684ff0 = FUN_5667b760();
    if ((DAT_5668858c != (LPSTR)0x0) && (DAT_56684ff0 != (LPSTR)0x0)) {
      FUN_5667aea0();
      FUN_5667b750();
      __setargv();
      FUN_5667b0e0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5667ae90();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_56684fec) {
    DAT_56684fec = DAT_56684fec + -1;
    if (DAT_566851e8 == 0) {
      FUN_5667abc0();
    }
    __ioterm();
    __mtterm();
    FUN_5667ae90();
    return 1;
  }
  return 0;
}



/* ==== entry @ 56679a70 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 56679a70-56679b3d
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_56684fec = DAT_56684fec + 1;
  }
  else if (param_2 == 0) {
    if (DAT_56684fec < 1) {
      return 0;
    }
    DAT_56684fec = DAT_56684fec + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_56688590 != (code *)0x0) {
      iVar2 = (*DAT_56688590)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_56679920(param_1,param_2);
      goto LAB_56679ae9;
    }
LAB_56679af7:
    if (iVar1 != 0) goto LAB_56679b0a;
  }
  else {
LAB_56679ae9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5666df20(param_1,param_2);
      goto LAB_56679af7;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5667ae90();
  }
LAB_56679b0a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_56679920(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_56688590 != (code *)0x0)) {
      iVar1 = (*DAT_56688590)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 56679b40 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 56679b40-56679b77
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 56679b40; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 56679b40; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_56684ffc == 1) || ((DAT_56684ffc == 0 && (DAT_56685000 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5667b950(param_1);
  (*(code *)PTR___exit_56684ff8)(0xff);
  return;
}



/* ==== __global_unwind2 @ 56679b78 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 56679b78-56679b97
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x56679b90,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_56679b98 @ 56679b98 ==== 
 * signature: undefined4 __cdecl FUN_56679b98(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 56679b98-56679bb9
 */

undefined4 __cdecl
FUN_56679b98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 56679bba ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 56679bba-56679c21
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
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_56679b98;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_56679c4e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_56679c22 @ 56679c22 ==== 
 * signature: undefined4 __stdcall FUN_56679c22(void)
 * body: 56679c22-56679c44
 */

undefined4 FUN_56679c22(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_56679b98) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_56679c45 @ 56679c45 ==== 
 * signature: undefined __fastcall FUN_56679c45(undefined4 param_1)
 * body: 56679c45-56679c4d
 */

void __fastcall FUN_56679c45(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_56685024 = param_1;
  DAT_56685020 = in_EAX;
  DAT_56685028 = unaff_EBP;
  return;
}



/* ==== FUN_56679c4e @ 56679c4e ==== 
 * signature: undefined __stdcall FUN_56679c4e(void)
 * body: 56679c4e-56679c65
 */

void FUN_56679c4e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_56685024 = *(undefined4 *)(unaff_EBP + 8);
  DAT_56685020 = in_EAX;
  DAT_56685028 = unaff_EBP;
  return;
}



/* ==== FUN_56679c70 @ 56679c70 ==== 
 * signature: undefined4 __cdecl FUN_56679c70(int param_1, PVOID param_2, undefined4 param_3)
 * body: 56679c70-56679d2c
 */

undefined4 __cdecl FUN_56679c70(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_56679c4e();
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



/* ==== FUN_56679d2d @ 56679d2d ==== 
 * signature: undefined __stdcall FUN_56679d2d(int param_1)
 * body: 56679d2d-56679d47
 */

void FUN_56679d2d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_56679d50 @ 56679d50 ==== 
 * signature: uint __cdecl FUN_56679d50(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 56679d50-56679e66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_56679d50(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_56685048;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_56685030)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ==== FUN_56679e67 @ 56679e67 ==== 
 * signature: float10 __stdcall FUN_56679e67(void)
 * body: 56679e67-5667a305
 */

float10 FUN_56679e67(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar2;
  uint uVar9;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_56679d50(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_56679d50(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_56679d50(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_56679d50(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_56679d50(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_56679d50(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_56679d50(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_56679d50(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_56679d50(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_56679d50(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_56679d50(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_56679d50(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_56679d50(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_56679d50(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_56679d50(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_56679d50(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_56679d50(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_56679d50(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_56679d50(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_56679d50(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_56679d50(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_56679d50(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_56679d50(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 5667a306 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 5667a306-5667a318
 * note: Library Function - Single Match  __fdivp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivp_sti_st
   
   Library: Visual Studio */

void __fdivp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_56679d50((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 5667a319 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 5667a319-5667a32b
 * note: Library Function - Single Match  __fdivrp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivrp_sti_st
   
   Library: Visual Studio */

void __fdivrp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_56679d50((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5667a32c ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5667a32c-5667a377
 * note: Library Function - Single Match  __adj_fdiv_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a378 @ 5667a378 ==== 
 * signature: undefined4 __stdcall FUN_5667a378(undefined4 param_1, uint param_2)
 * body: 5667a378-5667a3c3
 */

undefined4 FUN_5667a378(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a3c4 @ 5667a3c4 ==== 
 * signature: undefined4 __stdcall FUN_5667a3c4(void)
 * body: 5667a3c4-5667a3f7
 */

undefined4 FUN_5667a3c4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a3f8 @ 5667a3f8 ==== 
 * signature: undefined4 __stdcall FUN_5667a3f8(void)
 * body: 5667a3f8-5667a42b
 */

undefined4 FUN_5667a3f8(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m32 @ 5667a42c ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5667a42c-5667a477
 * note: Library Function - Single Match  __adj_fdivr_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m64 @ 5667a478 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 5667a478-5667a4c3
 * note: Library Function - Single Match  __adj_fdivr_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m64(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a4c4 @ 5667a4c4 ==== 
 * signature: undefined4 __stdcall FUN_5667a4c4(void)
 * body: 5667a4c4-5667a4f7
 */

undefined4 FUN_5667a4c4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a4f8 @ 5667a4f8 ==== 
 * signature: undefined4 __stdcall FUN_5667a4f8(void)
 * body: 5667a4f8-5667a52b
 */

undefined4 FUN_5667a4f8(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5667a52c @ 5667a52c ==== 
 * signature: undefined4 __stdcall FUN_5667a52c(void)
 * body: 5667a52c-5667a540
 */

undefined4 FUN_5667a52c(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_56679d50((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5667a541 @ 5667a541 ==== 
 * signature: undefined4 __stdcall FUN_5667a541(void)
 * body: 5667a541-5667a555
 */

undefined4 FUN_5667a541(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_56679d50((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5667a556 @ 5667a556 ==== 
 * signature: undefined4 __cdecl FUN_5667a556(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5667a556-5667a75b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5667a556(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5668504c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5668507c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5667a75c @ 5667a75c ==== 
 * signature: float10 __stdcall FUN_5667a75c(void)
 * body: 5667a75c-5667a80d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5667a75c(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5667a556(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_56685064;
    FUN_5667a556(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5667a80e @ 5667a80e ==== 
 * signature: undefined4 __cdecl FUN_5667a80e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5667a80e-5667aa13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5667a80e(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5668504c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5668507c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5667aa14 @ 5667aa14 ==== 
 * signature: float10 __stdcall FUN_5667aa14(void)
 * body: 5667aa14-5667aac8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5667aa14(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5667a80e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_56685064;
    FUN_5667a80e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5667aac9 @ 5667aac9 ==== 
 * signature: undefined __stdcall FUN_5667aac9(void)
 * body: 5667aac9-5667aace
 */

void FUN_5667aac9(void)

{
  FUN_5667a75c();
  return;
}



/* ==== FUN_5667aacf @ 5667aacf ==== 
 * signature: undefined __stdcall FUN_5667aacf(void)
 * body: 5667aacf-5667aad4
 */

void FUN_5667aacf(void)

{
  FUN_5667aa14();
  return;
}



/* ==== FUN_5667aad5 @ 5667aad5 ==== 
 * signature: undefined1[10] __stdcall FUN_5667aad5(void)
 * body: 5667aad5-5667aad7
 */

undefined1  [10] FUN_5667aad5(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_5667aad8 @ 5667aad8 ==== 
 * signature: float10 __stdcall FUN_5667aad8(void)
 * body: 5667aad8-5667aada
 */

float10 FUN_5667aad8(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 5667aae0 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5667aae0-5667aaf6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5667ab10();
  DAT_5668519c = FUN_5667bbb0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5667ab00 @ 5667ab00 ==== 
 * signature: undefined __stdcall FUN_5667ab00(void)
 * body: 5667ab00-5667ab00
 */

void FUN_5667ab00(void)

{
  return;
}



/* ==== FUN_5667ab10 @ 5667ab10 ==== 
 * signature: undefined __stdcall FUN_5667ab10(void)
 * body: 5667ab10-5667ab47
 */

void FUN_5667ab10(void)

{
  PTR_FUN_56685804 = FUN_5667bd40;
  PTR_FUN_56685808 = FUN_5667bdc0;
  PTR_FUN_5668580c = FUN_5667bcd0;
  PTR_FUN_56685810 = FUN_5667bda0;
  PTR_FUN_56685800 = FUN_5667c160;
  PTR_FUN_56685814 = FUN_5667c160;
  return;
}



/* ==== __ftol @ 5667ab48 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 5667ab48-5667ab6e
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== __cinit @ 5667ab70 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 5667ab70-5667ab9f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_566851a0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_566851a0)();
  }
  __initterm((undefined4 *)&DAT_56681008,(undefined4 *)&DAT_56681010);
  iVar1 = __initterm((undefined4 *)&DAT_56681000,(undefined4 *)&DAT_56681004);
  return iVar1;
}



/* ==== __exit @ 5667aba0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5667aba0-5667abb1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5667abd0(_Code,1,0);
  return;
}



/* ==== FUN_5667abc0 @ 5667abc0 ==== 
 * signature: undefined __stdcall FUN_5667abc0(void)
 * body: 5667abc0-5667abce
 */

void FUN_5667abc0(void)

{
  FUN_5667abd0(0,0,1);
  return;
}



/* ==== FUN_5667abd0 @ 5667abd0 ==== 
 * signature: undefined __cdecl FUN_5667abd0(UINT param_1, int param_2, int param_3)
 * body: 5667abd0-5667ac5c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5667abd0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5667abd0; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5667abd0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5667ac60();
  DAT_566851e8 = 1;
  DAT_566851e4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_56688588 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_56688584 + -4), DAT_56688588 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_56688588 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_56681014,(undefined4 *)&DAT_5668101c);
  }
  __initterm((undefined4 *)&DAT_56681020,(undefined4 *)&DAT_56681024);
  if (param_3 != 0) {
    FUN_5667ac70();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5667ac60 @ 5667ac60 ==== 
 * signature: undefined __stdcall FUN_5667ac60(void)
 * body: 5667ac60-5667ac6a
 */

void FUN_5667ac60(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_5667ac70 @ 5667ac70 ==== 
 * signature: undefined __stdcall FUN_5667ac70(void)
 * body: 5667ac70-5667ac7a
 */

void FUN_5667ac70(void)

{
  FUN_5667c310(0xd);
  return;
}



/* ==== __initterm @ 5667ac80 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 5667ac80-5667ac9f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 5667aca0 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 5667aca0-5667acff
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_566851ec = TlsAlloc();
  if (DAT_566851ec == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_5667c410(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_566851ec,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 5667ad00 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5667ad00-5667ad20
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_566851ec != 0xffffffff) {
    TlsFree(DAT_566851ec);
    DAT_566851ec = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 5667ad30 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 5667ad30-5667ad42
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_566858e0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 5667ad50 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5667ad50-5667adbe
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_566851ec);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5667c410(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_566851ec,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5667adb3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5667adb3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 5667adc0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 5667adc0-5667ae60
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_566851ec != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_566851ec), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_5667c470(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_5667c470(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_5667c470(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_5667c470(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_5667c470(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_5667c470(_Ptd->_gmtimebuf);
      }
      FUN_5667c470(_Ptd);
    }
    TlsSetValue(DAT_566851ec,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5667ae70 @ 5667ae70 ==== 
 * signature: undefined __stdcall FUN_5667ae70(void)
 * body: 5667ae70-5667ae84
 */

void FUN_5667ae70(void)

{
  DAT_56688580 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_5667ae90 @ 5667ae90 ==== 
 * signature: undefined __stdcall FUN_5667ae90(void)
 * body: 5667ae90-5667ae9c
 */

void FUN_5667ae90(void)

{
  HeapDestroy(DAT_56688580);
  return;
}



/* ==== FUN_5667aea0 @ 5667aea0 ==== 
 * signature: undefined __stdcall FUN_5667aea0(void)
 * body: 5667aea0-5667b07a
 */

void FUN_5667aea0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_5667c490(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_56688470 = 0x20;
  DAT_56688480 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_56688480 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_56688470 < (int)UVar4) {
      piVar7 = &DAT_56688484;
      do {
        puVar1 = (undefined4 *)FUN_5667c490(0x480);
        UVar5 = DAT_56688470;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_56688470 = DAT_56688470 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_56688470 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_56688480 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_56688480 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_56688470);
  return;
}



/* ==== __ioterm @ 5667b080 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 5667b080-5667b0d4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_56688480;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_5667c470((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_56688580);
  return;
}



/* ==== FUN_5667b0e0 @ 5667b0e0 ==== 
 * signature: undefined __stdcall FUN_5667b0e0(void)
 * body: 5667b0e0-5667b1ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5667b0e0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_56684ff0;
  pcVar6 = DAT_56684ff0;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_5667c490(iVar7 * 4 + 4);
  _DAT_566851cc = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_56684ff0;
  pcVar6 = DAT_56684ff0;
  do {
    if (cVar1 == '\0') {
      FUN_5667c470(DAT_56684ff0);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_5667c490(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 5667b1c0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5667b1c0-5667b25a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_566872d8,0x104);
  _DAT_566851dc = &DAT_566872d8;
  pbVar2 = &DAT_566872d8;
  if (*DAT_5668858c != 0) {
    pbVar2 = DAT_5668858c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5667c490(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_566851c4 = puVar1;
  _DAT_566851c0 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 5667b260 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5667b260-5667b431
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_56685220 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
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
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_56685220 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_5667b2d0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_5667b2d0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_56685220 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_5667b401;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_56685220 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_5667b401:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_5667b440 @ 5667b440 ==== 
 * signature: undefined4 __cdecl FUN_5667b440(int param_1)
 * body: 5667b440-5667b662
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5667b440(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_56685324) {
    FUN_5667c310(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5667c310(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_56685348;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_56685220;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_56685358 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_56685340)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_56685220 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_56685324 = CodePage;
      _DAT_56685328 = _CPtoLCID(CodePage);
      DAT_56685334 = *(undefined4 *)(&DAT_56685350 + local_18 * 0x30);
      DAT_56685330 = *(undefined4 *)(&DAT_5668534c + local_18 * 0x30);
      DAT_56685338 = *(undefined4 *)(local_18 * 0x30 + 0x56685354);
      FUN_5667c310(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_56685438);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_56685220;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_56685328 = 0;
      DAT_56685324 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_56685220 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_56685220 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_56685324 = CodePage;
      _DAT_56685328 = _CPtoLCID(CodePage);
    }
    DAT_56685330 = 0;
    DAT_56685334 = 0;
    DAT_56685338 = 0;
    FUN_5667c310(0x19);
    return 0;
  }
  if (DAT_5668533c == 0) {
    FUN_5667c310(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5667c310(0x19);
  return 0;
}



/* ==== getSystemCP @ 5667b670 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5667b670-5667b6bc
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5668533c = 1;
                    /* WARNING: Could not recover jumptable at 0x5667b68d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5668533c = 1;
                    /* WARNING: Could not recover jumptable at 0x5667b6a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_56685980;
  }
  DAT_5668533c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 5667b6c0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 5667b6c0-5667b6f7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 5667b720 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5667b720-5667b74b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_56685220;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_56685330 = 0;
  DAT_56685324 = 0;
  _DAT_56685328 = 0;
  DAT_56685334 = 0;
  DAT_56685338 = 0;
  return;
}



/* ==== FUN_5667b750 @ 5667b750 ==== 
 * signature: undefined __stdcall FUN_5667b750(void)
 * body: 5667b750-5667b75a
 */

void FUN_5667b750(void)

{
  FUN_5667b440(-3);
  return;
}



/* ==== FUN_5667b760 @ 5667b760 ==== 
 * signature: LPSTR __stdcall FUN_5667b760(void)
 * body: 5667b760-5667b8fa
 */

LPSTR FUN_5667b760(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_5668543c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_5668543c = 2;
    }
    else {
      DAT_5668543c = 1;
    }
  }
  if (DAT_5668543c != 1) {
    if (DAT_5668543c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_5667c490((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_5667c490(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_5667c470(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_5667b900 @ 5667b900 ==== 
 * signature: undefined __cdecl FUN_5667b900(undefined4 param_1)
 * body: 5667b900-5667b909
 */

void __cdecl FUN_5667b900(undefined4 param_1)

{
  DAT_56685000 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 5667b910 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5667b910-5667b94c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_56684ffc == 1) || ((DAT_56684ffc == 0 && (DAT_56685000 == 1)))) {
    FUN_5667b950(0xfc);
    if (DAT_56685730 != (code *)0x0) {
      (*DAT_56685730)();
    }
    FUN_5667b950(0xff);
  }
  return;
}



/* ==== FUN_5667b950 @ 5667b950 ==== 
 * signature: undefined __cdecl FUN_5667b950(int param_1)
 * body: 5667b950-5667bb3d
 */

void __cdecl FUN_5667b950(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_566856a8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_56685730);
  if ((&DAT_566856a8)[iVar2 * 2] == param_1) {
    if ((DAT_56684ffc == 1) || ((DAT_56684ffc == 0 && (DAT_56685000 == 1)))) {
      hFile = *(HANDLE *)(DAT_56688480 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x566856ac);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_56685780;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_5667c5b0(pcVar8,&DAT_5668577c,3);
      }
      pcVar9 = s_Runtime_Error__Program__56685760;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_5668575c;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x566856ac);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_56685734,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5667bb40 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5667bb40-5667bb52
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 5667bb60 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 5667bb60-5667bbae
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_5667bbb0 @ 5667bbb0 ==== 
 * signature: undefined4 __stdcall FUN_5667bbb0(void)
 * body: 5667bbb0-5667bcc5
 */

undefined4 FUN_5667bbb0(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = LoadLibraryA(s_KERNEL32_566857f0);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_566857d8);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_566857c4);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_566857ac);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_56685798);
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar6 = (*pFVar3)();
  iVar6 = (*pFVar2)(iVar6,auStack_4,auStack_8);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    uVar7 = 1 << ((byte)iVar6 & 0x1f);
    if ((unaff_EDI & uVar7) != 0) {
      iVar8 = (*pFVar5)(uVar7);
      (*pFVar4)(iVar8);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        iVar6 = (*pFVar5)(unaff_EDI);
        (*pFVar4)(iVar6);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = (*pFVar5)(unaff_EDI);
  (*pFVar4)(iVar6);
  return 0;
}



/* ==== FUN_5667bcd0 @ 5667bcd0 ==== 
 * signature: undefined __cdecl FUN_5667bcd0(char * param_1)
 * body: 5667bcd0-5667bd34
 */

void __cdecl FUN_5667bcd0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_5667c830((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_566859cc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_566859d8 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_566859d0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_5667bd40 @ 5667bd40 ==== 
 * signature: undefined __cdecl FUN_5667bd40(char * param_1)
 * body: 5667bd40-5667bd98
 */

void __cdecl FUN_5667bd40(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_566859d0))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_566859d0) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_5667bda0 @ 5667bda0 ==== 
 * signature: bool __cdecl FUN_5667bda0(double * param_1)
 * body: 5667bda0-5667bdb6
 */

bool __cdecl FUN_5667bda0(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_5667bdc0 @ 5667bdc0 ==== 
 * signature: undefined __cdecl FUN_5667bdc0(int param_1, float * param_2, char * param_3)
 * body: 5667bdc0-5667be0b
 */

void __cdecl FUN_5667bdc0(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 5667be10 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 5667be10-5667be86
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  FUN_5667be90(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5667be90 @ 5667be90 ==== 
 * signature: undefined1 * __cdecl FUN_5667be90(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5667be90-5667bf73
 */

undefined1 * __cdecl
FUN_5667be90(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar2 = param_1;
  if (*param_4 == 0x2d) {
    puVar2 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar3 = puVar2;
  if (0 < param_2) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = DAT_566859d0;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_56685818;
  *(undefined2 *)(puVar1 + 1) = DAT_5668581c;
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== __cftof @ 5667bf80 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 5667bf80-5667bfe7
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  FUN_5667bff0(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5667bff0 @ 5667bff0 ==== 
 * signature: char * __cdecl FUN_5667bff0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5667bff0-5667c0ad
 */

char * __cdecl FUN_5667bff0(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_566859d0;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 5667c0b0 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 5667c0b0-5667c15a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_5667bff0(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_5667be90(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_5667c160 @ 5667c160 ==== 
 * signature: undefined __cdecl FUN_5667c160(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 5667c160-5667c1c4
 */

void __cdecl FUN_5667c160(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 5667c1d0 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 5667c1d0-5667c1fa
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __mtinitlocks @ 5667c200 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5667c200-5667c229
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685864);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685854);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685844);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685824);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 5667c230 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5667c230-5667c293
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_56685820)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5667c470((LPVOID)(&DAT_56685820)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685844);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685854);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685864);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_56685824);
  return;
}



/* ==== __lock @ 5667c2a0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 5667c2a0-5667c307
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_56685820 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_5667c490(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_5667c470(lpCriticalSection);
    }
    FUN_5667c310(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_5667c310 @ 5667c310 ==== 
 * signature: undefined __cdecl FUN_5667c310(int param_1)
 * body: 5667c310-5667c326
 */

void __cdecl FUN_5667c310(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_56685820)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 5667c330 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5667c330-5667c365
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x56685c17 < _File) && (_File < (FILE *)0x56685e79)) {
    __lock(((int)&_File[-0x2b342e1]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5667c370 @ 5667c370 ==== 
 * signature: undefined __cdecl FUN_5667c370(int param_1, int param_2)
 * body: 5667c370-5667c397
 */

void __cdecl FUN_5667c370(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 5667c3a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5667c3a0-5667c3d5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x56685c17 < _File) && (_File < (FILE *)0x56685e79)) {
    FUN_5667c310(((int)&_File[-0x2b342e1]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5667c3e0 @ 5667c3e0 ==== 
 * signature: undefined __cdecl FUN_5667c3e0(int param_1, int param_2)
 * body: 5667c3e0-5667c407
 */

void __cdecl FUN_5667c3e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5667c310(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5667c410 @ 5667c410 ==== 
 * signature: LPVOID __cdecl FUN_5667c410(int param_1, int param_2)
 * body: 5667c410-5667c461
 */

LPVOID __cdecl FUN_5667c410(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_56688580,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_56685e9c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_5667c470 @ 5667c470 ==== 
 * signature: undefined __cdecl FUN_5667c470(LPVOID param_1)
 * body: 5667c470-5667c487
 */

void __cdecl FUN_5667c470(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_56688580,0,param_1);
  }
  return;
}



/* ==== FUN_5667c490 @ 5667c490 ==== 
 * signature: undefined __cdecl FUN_5667c490(SIZE_T param_1)
 * body: 5667c490-5667c4a3
 */

void __cdecl FUN_5667c490(SIZE_T param_1)

{
  FUN_5667c4b0(param_1,DAT_56685e9c);
  return;
}



/* ==== FUN_5667c4b0 @ 5667c4b0 ==== 
 * signature: int __cdecl FUN_5667c4b0(SIZE_T param_1, int param_2)
 * body: 5667c4b0-5667c4ef
 */

int __cdecl FUN_5667c4b0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_5667c4f0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_5667c4f0 @ 5667c4f0 ==== 
 * signature: undefined __cdecl FUN_5667c4f0(SIZE_T param_1)
 * body: 5667c4f0-5667c504
 */

void __cdecl FUN_5667c4f0(SIZE_T param_1)

{
  HeapAlloc(DAT_56688580,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 5667c510 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5667c510-5667c5a1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_56685984 != (FARPROC)0x0) {
LAB_5667c55f:
    if (DAT_56685988 != (FARPROC)0x0) {
      iVar1 = (*DAT_56685988)();
    }
    if ((iVar1 != 0) && (DAT_5668598c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5668598c)(iVar1);
    }
    iVar1 = (*DAT_56685984)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_566859c0);
  if (hModule != (HMODULE)0x0) {
    DAT_56685984 = GetProcAddress(hModule,s_MessageBoxA_566859b4);
    if (DAT_56685984 != (FARPROC)0x0) {
      DAT_56685988 = GetProcAddress(hModule,s_GetActiveWindow_566859a4);
      DAT_5668598c = GetProcAddress(hModule,s_GetLastActivePopup_56685990);
      goto LAB_5667c55f;
    }
  }
  return 0;
}



/* ==== FUN_5667c5b0 @ 5667c5b0 ==== 
 * signature: char * __cdecl FUN_5667c5b0(char * param_1, char * param_2, int param_3)
 * body: 5667c5b0-5667c5d3
 */

char * __cdecl FUN_5667c5b0(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== __control87 @ 5667c5e0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 5667c5e0-5667c61e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 5667c620 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 5667c620-5667c637
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 5667c640 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 5667c640-5667c6e0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 5667c6f0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 5667c6f0-5667c77c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_5667c780 @ 5667c780 ==== 
 * signature: undefined __stdcall FUN_5667c780(void)
 * body: 5667c780-5667c78a
 */

void FUN_5667c780(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 5667c790 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 5667c790-5667c820
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_566859d8 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_566859d8[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_5667c830 @ 5667c830 ==== 
 * signature: int __cdecl FUN_5667c830(int param_1)
 * body: 5667c830-5667c873
 */

int __cdecl FUN_5667c830(int param_1)

{
  if (DAT_56685970 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5667c310(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 5667c880 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 5667c880-5667c964
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_56685970 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_566859cc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_566859d8 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_566859d8[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_56685970,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 5667c970 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 5667c970-5667c9d3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 5667c9e0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 5667c9e0-5667ca42
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_5667d680(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_5667d680(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 5667ca50 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 5667ca50-5667cafb
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 5667cb00 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 5667cb00-5667cb1c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 5667cb20 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 5667cb20-5667cb2e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 5667cb30 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 5667cb30-5667cb4c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_5667cb50 @ 5667cb50 ==== 
 * signature: undefined __cdecl FUN_5667cb50(uint * param_1, int param_2)
 * body: 5667cb50-5667cbfc
 */

void __cdecl FUN_5667cb50(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    *puVar4 = uVar5 | uVar8;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & uVar1) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 5667cc00 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 5667cc00-5667cdca
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        FUN_5667cb50(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_5667cb50(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_5667cb50(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_5667cb50(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 5667cdd0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 5667cdd0-5667cde7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_56685be8);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 5667cdf0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 5667cdf0-5667ce07
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_56685c00);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 5667ce10 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 5667ce10-5667ce44
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_5667d890((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 5667ce50 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 5667ce50-5667ce84
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_5667d890((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 5667ce90 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 5667ce90-5667cf10
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 5667cf20 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 5667cf20-5667cfa0
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  FUN_5667cfb0(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_5667dfe0(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== FUN_5667cfb0 @ 5667cfb0 ==== 
 * signature: undefined __cdecl FUN_5667cfb0(uint * param_1, uint * param_2)
 * body: 5667cfb0-5667d06a
 */

void __cdecl FUN_5667cfb0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = uVar3 >> 0x15 | (uVar2 & 0xfffff) << 0xb | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 5667d070 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 5667d070-5667d0a6;5667d0b8-5667d0ca;5667d0cc-5667d0d8;5667d0e8-5667d10c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_5667d139_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_5667d139_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_5667d139_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_5667d139_caseD_1;
      case 2:
        goto switchD_5667d139_caseD_2;
      case 3:
        goto switchD_5667d139_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_5667d0a0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_5667d0a0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_5667d0a0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_5667d0a0_caseD_1;
    case 2:
      goto switchD_5667d0a0_caseD_2;
    case 3:
      goto switchD_5667d0a0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_5667d0d9 @ 5667d0d9 ==== 
 * signature: undefined4 __stdcall FUN_5667d0d9(void)
 * body: 5667d0d9-5667d0e6
 */

undefined4 FUN_5667d0d9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5667d10d @ 5667d10d ==== 
 * signature: undefined4 __fastcall FUN_5667d10d(int param_1)
 * body: 5667d10d-5667d118
 */

undefined4 __fastcall FUN_5667d10d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5667d119 @ 5667d119 ==== 
 * signature: undefined4 __fastcall FUN_5667d119(uint param_1, int param_2)
 * body: 5667d119-5667d13f;5667d150-5667d165;5667d178-5667d185
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5667d119(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_5667d139_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_5667d139_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_5667d139_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_5667d139_caseD_0;
    case 2:
      goto switchD_5667d139_caseD_2;
    case 3:
      goto switchD_5667d139_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_5667d139_caseD_0;
}



/* ==== FUN_5667d166 @ 5667d166 ==== 
 * signature: undefined4 __stdcall FUN_5667d166(void)
 * body: 5667d166-5667d177
 */

undefined4 FUN_5667d166(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5667d186 @ 5667d186 ==== 
 * signature: undefined4 __fastcall FUN_5667d186(uint param_1, int param_2)
 * body: 5667d186-5667d1b2;5667d1b4-5667d1bd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5667d186(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5667d1c0 @ 5667d1c0 ==== 
 * signature: undefined __stdcall FUN_5667d1c0(void)
 * body: 5667d1c0-5667d286
 */

void FUN_5667d1c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_56687468 == 0) {
    DAT_56687468 = 0x200;
  }
  else if (DAT_56687468 < 0x14) {
    DAT_56687468 = 0x14;
  }
  DAT_5668746c = FUN_5667c410(DAT_56687468,4);
  if (DAT_5668746c == (LPVOID)0x0) {
    DAT_56687468 = 0x14;
    DAT_5668746c = FUN_5667c410(0x14,4);
    if (DAT_5668746c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_56685c18;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5668746c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_56685c28;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_56688480 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_56685c88);
  return;
}



/* ==== FUN_5667d290 @ 5667d290 ==== 
 * signature: undefined __stdcall FUN_5667d290(void)
 * body: 5667d290-5667d2a3
 */

void FUN_5667d290(void)

{
  FUN_5667e4d0();
  if (DAT_566851e4 != '\0') {
    FUN_5667e380();
    return;
  }
  return;
}



/* ==== __callnewh @ 5667d2b0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 5667d2b0-5667d2ed
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_56687440 != (code *)0x0) {
    iVar1 = (*DAT_56687440)(_Size);
    if (iVar1 != 0) {
      FUN_5667c310(9);
      return 1;
    }
  }
  FUN_5667c310(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 5667d2f0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 5667d2f0-5667d412
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_56685eb8;
  if (DAT_56685eb8 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_56685ebc,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_56685ec0,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_56685eb8 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_56685980;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_5667c410(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_5667c470(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_56685970;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 5667d420 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 5667d420-5667d64a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_56685ec8 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_56685ebc,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_56685ec0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_56685ec8 = 1;
    }
    else {
      DAT_56685ec8 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_5667d650((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_56685ec8 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_56685ec8 != 1) {
    return DAT_56685ec8;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_56685980;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_5667c490(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_5667c490(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_5667d59b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_5667d632;
      if ((int)_LpDestStr < iVar2) goto LAB_5667d59b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_5667d632:
      FUN_5667c470(lpWideCharStr);
      FUN_5667c470(lpDestStr);
      return iVar2;
    }
  }
LAB_5667d59b:
  FUN_5667c470(lpWideCharStr);
  FUN_5667c470(lpDestStr);
  return 0;
}



/* ==== FUN_5667d650 @ 5667d650 ==== 
 * signature: int __cdecl FUN_5667d650(char * param_1, int param_2)
 * body: 5667d650-5667d67b
 */

int __cdecl FUN_5667d650(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_5667d675;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_5667d675:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_5667d680 @ 5667d680 ==== 
 * signature: undefined4 __cdecl FUN_5667d680(uint param_1, uint param_2, uint * param_3)
 * body: 5667d680-5667d6a2
 */

undefined4 __cdecl FUN_5667d680(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 5667d6b0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 5667d6b0-5667d715
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_5667d680(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_5667d680(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_5667d680(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_5667d680(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 5667d720 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 5667d720-5667d75d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 5667d760 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 5667d760-5667d795
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== FUN_5667d7a0 @ 5667d7a0 ==== 
 * signature: undefined __cdecl FUN_5667d7a0(char * param_1, int param_2, uint * param_3)
 * body: 5667d7a0-5667d887
 */

void __cdecl FUN_5667d7a0(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== FUN_5667d890 @ 5667d890 ==== 
 * signature: undefined4 __cdecl FUN_5667d890(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 5667d890-5667deb9
 */

undefined4 __cdecl
FUN_5667d890(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = param_3;
  for (; (((bVar8 = *param_3, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar8 = *param_3;
    pbVar11 = param_3 + 1;
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (bVar8 == DAT_566859d0) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_5667db40_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_5667dd44;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_5667dd44;
      }
      if (bVar8 == DAT_566859d0) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = param_3;
          break;
        default:
          goto switchD_5667db40_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_5667dd44;
      }
      if (bVar8 == DAT_566859d0) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_566859cc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_566859d8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (bVar8 == DAT_566859d0) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_5667db40_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_566859cc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_566859d8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_5667db40_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_566859cc < 2) {
        uVar13 = *(ushort *)(PTR_DAT_566859d8 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_5667dd44;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5667dd44;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5667dd44;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_5667dd44;
      }
      goto switchD_5667db40_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_566859cc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_566859d8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_5667dcca;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_5667dcca:
      while( true ) {
        if (DAT_566859cc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_566859d8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_5667db40_caseD_2c:
      iVar7 = 10;
LAB_5667dd44:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_5667db40_caseD_2c;
      local_4c = param_3;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = param_3;
      }
    }
    param_3 = pbVar11;
  } while (iVar7 != 10);
  *param_2 = (int)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_5667de42;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_5667d7a0((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_5667e8f0((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_5667de42;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_5667de42:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(param_1 + 1) = local_28[0];
  *param_1 = local_c;
  *(undefined4 *)(param_1 + 3) = local_6;
  param_1[5] = local_52 | local_2;
  return local_40;
}



/* ==== FUN_5667dfe0 @ 5667dfe0 ==== 
 * signature: undefined4 __cdecl FUN_5667dfe0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 5667dfe0-5667e37a
 */

undefined4 __cdecl
FUN_5667dfe0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_56685ee4;
      param_6[4] = DAT_56685ee8;
      *(undefined1 *)(param_6 + 5) = DAT_56685eea;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_56685edc;
      param_6[4] = DAT_56685ee0;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_56685ed4;
      param_6[4] = DAT_56685ed8;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_56685ecc;
    param_6[4] = DAT_56685ed0;
    *(undefined1 *)(param_6 + 5) = DAT_56685ed2;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  FUN_5667e8f0((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_5667e640((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_5667e359:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_5667e359;
    goto LAB_5667e32b;
  }
  if (psVar7 < psVar1) {
LAB_5667e325:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_5667e325;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_5667e32b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_5667e380 @ 5667e380 ==== 
 * signature: int __stdcall FUN_5667e380(void)
 * body: 5667e380-5667e417
 */

int FUN_5667e380(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_56687468) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5668746c + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5668746c + iVar2) + 0x20));
          FUN_5667c470(*(LPVOID *)(DAT_5668746c + iVar2));
          *(undefined4 *)(DAT_5668746c + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_56687468);
  }
  FUN_5667c310(2);
  return iVar3;
}



/* ==== __fflush_lk @ 5667e420 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 5667e420-5667e45b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_5667ea10(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 5667e460 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 5667e460-5667e4c3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_5667e4d0 @ 5667e4d0 ==== 
 * signature: undefined __stdcall FUN_5667e4d0(void)
 * body: 5667e4d0-5667e4d1
 */

void FUN_5667e4d0(void)

{
  FUN_5667e4e0(1);
  return;
}



/* ==== FUN_5667e4d2 @ 5667e4d2 ==== 
 * signature: undefined __stdcall FUN_5667e4d2(void)
 * body: 5667e4d2-5667e4da
 */

void FUN_5667e4d2(void)

{
  int unaff_retaddr;
  
  FUN_5667e4e0(unaff_retaddr);
  return;
}



/* ==== FUN_5667e4e0 @ 5667e4e0 ==== 
 * signature: int __cdecl FUN_5667e4e0(int param_1)
 * body: 5667e4e0-5667e598
 */

int __cdecl FUN_5667e4e0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_5668746c + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5667c370(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5668746c + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_5667c3e0(iVar4,*(int *)(DAT_5668746c + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5667c310(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== __dosmaperr @ 5667e5a0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 5667e5a0-5667e612
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_5667e630();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_56685f28;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_5667e620();
      *piVar2 = *(int *)(iVar3 * 8 + 0x56685f2c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_56686090);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_5667e620();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_5667e620();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_5667e620();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_5667e620 @ 5667e620 ==== 
 * signature: int * __stdcall FUN_5667e620(void)
 * body: 5667e620-5667e628
 */

int * FUN_5667e620(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_5667e630 @ 5667e630 ==== 
 * signature: ulong * __stdcall FUN_5667e630(void)
 * body: 5667e630-5667e638
 */

ulong * FUN_5667e630(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_5667e640 @ 5667e640 ==== 
 * signature: undefined __cdecl FUN_5667e640(int * param_1, int * param_2)
 * body: 5667e640-5667e8e5
 */

void __cdecl FUN_5667e640(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar7 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = FUN_5667d680(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
                                     (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar7 = iVar7 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_5667e813;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar6 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_5667e813:
  iVar7 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar7 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar7 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar7 >> 0x10);
  local_14[1] = (short)iVar7;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = uVar2 | local_1a;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_5667e8f0 @ 5667e8f0 ==== 
 * signature: undefined __cdecl FUN_5667e8f0(int * param_1, uint param_2, int param_3)
 * body: 5667e8f0-5667e96a
 */

void __cdecl FUN_5667e8f0(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_56686030;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = &DAT_56686190;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x54;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_5667e640(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 5667e970 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 5667e970-5667e9ae
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 5667e9b0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 5667e9b0-5667ea0e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_5667c470(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_5667ea10 @ 5667ea10 ==== 
 * signature: undefined4 __cdecl FUN_5667ea10(uint param_1)
 * body: 5667ea10-5667eab1
 */

undefined4 __cdecl FUN_5667ea10(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_56688470 <= param_1) {
LAB_5667ea9e:
    piVar4 = FUN_5667e620();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5667ea9e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_5667ef60(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5667ea8f;
    puVar3 = FUN_5667e630();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_5667e620();
  *piVar4 = 9;
LAB_5667ea8f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 5667eac0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 5667eac0-5667eb37
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_56688470) &&
     ((*(byte *)(*(int *)((int)&DAT_56688480 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_5667e620();
  *piVar2 = 9;
  puVar3 = FUN_5667e630();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 5667eb40 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 5667eb40-5667ed3a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_5667ec74:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_5667ec74;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_5667e620();
    *piVar3 = 0x1c;
    puVar4 = FUN_5667e630();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_5667e620();
  *piVar3 = 9;
  puVar4 = FUN_5667e630();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_5667ed40 @ 5667ed40 ==== 
 * signature: char * __cdecl FUN_5667ed40(char * param_1, char * param_2, int param_3)
 * body: 5667ed40-5667ed70
 */

char * __cdecl FUN_5667ed40(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 5667ed80 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 5667ed80-5667eded
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_56688470) &&
     ((*(byte *)(*(int *)((int)&DAT_56688480 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_5667e620();
  *piVar2 = 9;
  puVar3 = FUN_5667e630();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 5667edf0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 5667edf0-5667ee78
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_5667ef60(2);
    iVar2 = FUN_5667ef60(1);
    if (iVar1 != iVar2) goto LAB_5667ee1a;
  }
  else {
LAB_5667ee1a:
    hObject = (HANDLE)FUN_5667ef60(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5667ee3a;
    }
  }
  DVar4 = 0;
LAB_5667ee3a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 5667ee80 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 5667ee80-5667eeb8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_5667c470(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 5667eec0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 5667eec0-5667ef50
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_56688470) {
    piVar3 = (int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_56685000 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_5667ef25;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_5667ef25:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_5667e620();
  *piVar3 = 9;
  puVar4 = FUN_5667e630();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_5667ef60 @ 5667ef60 ==== 
 * signature: undefined4 __cdecl FUN_5667ef60(uint param_1)
 * body: 5667ef60-5667efa9
 */

undefined4 __cdecl FUN_5667ef60(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_56688470) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_5667e620();
  *piVar2 = 9;
  puVar3 = FUN_5667e630();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 5667efb0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 5667efb0-5667f010
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_56688480 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_5667c310(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 5667f020 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 5667f020-5667f047
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_56688480 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 5667f050 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 5667f050-5667f0d1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_5667ef60(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_5667e620();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_56688480 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_5667f0e0 @ 5667f0e0 ==== 
 * signature: undefined8 __stdcall FUN_5667f0e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5667f0e0-5667f147
 */

undefined8 FUN_5667f0e0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_5667f150 @ 5667f150 ==== 
 * signature: undefined8 __stdcall FUN_5667f150(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5667f150-5667f170
 */

undefined8 FUN_5667f150(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_5667f171 @ 5667f171 ==== 
 * signature: undefined8 __stdcall FUN_5667f171(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5667f171-5667f1c4
 */

undefined8 FUN_5667f171(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== D3DHALF.DLL::D3DHELInst_D3DOP_STATELIGHT @ 5667f1c6 ==== 
 * signature: undefined D3DHELInst_D3DOP_STATELIGHT(void)
 * body: 5667f1c6-5667f1cb
 * thunk to: D3DHALF.DLL::D3DHELInst_D3DOP_STATELIGHT
 */

void D3DHELInst_D3DOP_STATELIGHT(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHELInst_D3DOP_STATELIGHT();
  return;
}



/* ==== D3DHALF.DLL::D3DHAL_UnlockDibEngine @ 5667f1cc ==== 
 * signature: undefined D3DHAL_UnlockDibEngine(void)
 * body: 5667f1cc-5667f1d1
 * thunk to: D3DHALF.DLL::D3DHAL_UnlockDibEngine
 */

void D3DHAL_UnlockDibEngine(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHAL_UnlockDibEngine();
  return;
}



/* ==== D3DHALF.DLL::D3DHAL_LockDibEngine @ 5667f1d2 ==== 
 * signature: undefined D3DHAL_LockDibEngine(void)
 * body: 5667f1d2-5667f1d7
 * thunk to: D3DHALF.DLL::D3DHAL_LockDibEngine
 */

void D3DHAL_LockDibEngine(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHAL_LockDibEngine();
  return;
}



/* ==== D3DHALF.DLL::D3DHEL_ApplyFog @ 5667f1d8 ==== 
 * signature: undefined D3DHEL_ApplyFog(void)
 * body: 5667f1d8-5667f1dd
 * thunk to: D3DHALF.DLL::D3DHEL_ApplyFog
 */

void D3DHEL_ApplyFog(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHEL_ApplyFog();
  return;
}



/* ==== D3DHALF.DLL::D3DHEL_ApplyLight @ 5667f1de ==== 
 * signature: undefined D3DHEL_ApplyLight(void)
 * body: 5667f1de-5667f1e3
 * thunk to: D3DHALF.DLL::D3DHEL_ApplyLight
 */

void D3DHEL_ApplyLight(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHEL_ApplyLight();
  return;
}



/* ==== D3DHALF.DLL::D3DHELTrans_TransformClipped @ 5667f1e4 ==== 
 * signature: undefined D3DHELTrans_TransformClipped(void)
 * body: 5667f1e4-5667f1e9
 * thunk to: D3DHALF.DLL::D3DHELTrans_TransformClipped
 */

void D3DHELTrans_TransformClipped(void)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  D3DHELTrans_TransformClipped();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 5667f1ea ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 5667f1ea-5667f1ef
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x5667f1ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


