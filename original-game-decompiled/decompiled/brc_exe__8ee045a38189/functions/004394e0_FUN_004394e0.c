
/* ==== FUN_004394e0 @ 004394e0 ==== 
 * signature: undefined __thiscall FUN_004394e0(void * this, char * param_1)
 * body: 004394e0-0043983f
 */

void __thiscall FUN_004394e0(void *this,char *param_1)

{
  char cVar1;
  short sVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LPCSTR lpOutputString;
  char local_90 [92];
  void *pvStack_34;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb47e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = operator_new(0x130);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041ab90(this_00,DAT_00804774,1);
  }
  *(undefined4 **)((int)this + 800) = puVar3;
  *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(*(int *)((int)this + 0x2d4) + 0xc);
  uVar5 = 0xffffffff;
  *(undefined2 *)(*(int *)((int)this + 800) + 0x100) = 0;
  pcVar8 = (char *)((int)this + 0x1cc);
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  local_4 = 0xffffffff;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = local_90;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar8 = (&PTR_DAT_00804f50)[*(int *)((int)this + 0x400)];
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar8 = local_90;
  do {
    pcVar9 = pcVar8;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar8 = &DAT_00804e64;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar8 = local_90;
  do {
    pcVar9 = pcVar8;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar10 = local_90;
  do {
    pcVar9 = pcVar10;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  if (DAT_0080a0ea != 0) {
    uVar5 = 0xffffffff;
    pcVar8 = &DAT_0080582c;
    do {
      pcVar10 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar8 = local_90;
    do {
      pcVar9 = pcVar8;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    pcVar8 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  uVar5 = 0xffffffff;
  pcVar8 = &DAT_00805824;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar8 = local_90;
  do {
    pcVar9 = pcVar8;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  if (DAT_0080a0ec != 0) {
    *(undefined2 *)(*(int *)((int)this + 800) + 0x120) = 600;
    *(undefined2 *)(*(int *)((int)this + 800) + 0x122) = 300;
    *(undefined2 *)(*(int *)((int)this + 800) + 0x124) = 1;
  }
  sVar2 = (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x14) + 0xa4))(local_90,0);
  if (sVar2 == 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&stack0xffffff68);
    OutputDebugStringA(s_____ERROR_____00800768);
    lpOutputString = &DAT_008002d0;
  }
  else {
    OutputDebugStringA(&DAT_008002d0);
    lpOutputString = &stack0xffffff68;
  }
  OutputDebugStringA(lpOutputString);
  OutputDebugStringA(&DAT_008002d0);
  *(undefined2 *)(*(int *)((int)this + 800) + 0x110) = 0;
  *(undefined4 *)(*(int *)((int)this + 800) + 300) =
       *(undefined4 *)((int)this + *(int *)((int)this + 0x400) * 4 + 0x410);
  *(undefined2 *)(*(int *)((int)this + 800) + 0x12a) = 1;
  uVar4 = (**(code **)(**(int **)((int)this + 800) + 0x10))(*(undefined4 *)((int)this + 0x344));
  *(undefined4 *)((int)this + 0x354) = uVar4;
  uVar4 = (**(code **)(**(int **)((int)this + 800) + 0x10))(*(undefined4 *)((int)this + 0x34c));
  *(undefined4 *)((int)this + 0x35c) = uVar4;
  uVar4 = (**(code **)(**(int **)((int)this + 800) + 0x10))(*(undefined4 *)((int)this + 0x348));
  *(undefined4 *)((int)this + 0x358) = uVar4;
  uVar4 = (**(code **)(**(int **)((int)this + 800) + 0x10))(*(undefined4 *)((int)this + 0x350));
  *(undefined4 *)((int)this + 0x360) = uVar4;
  if (DAT_0080a0ee == 0) {
    *(undefined2 *)(*(int *)((int)this + 800) + 0x11c) = *(undefined2 *)((int)this + 0x328);
    *(short *)(*(int *)((int)this + 800) + 0x12) = (*(short *)((int)this + 0x328) + -0x28) * 3;
    *(undefined2 *)(*(int *)((int)this + 800) + 0x11e) = *(undefined2 *)((int)this + 0x32a);
  }
  FUN_004372f0(this,1,1);
  (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x14) + 0x58))(this);
  (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x14) + 4))(0,0,0x42c80000);
  *(undefined4 *)((int)this + 0x324) = *(undefined4 *)((int)this + 800);
  ExceptionList = pvStack_34;
  return;
}


