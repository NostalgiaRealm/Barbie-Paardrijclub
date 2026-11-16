
/* ==== FUN_58885340 @ 58885340 ==== 
 * signature: uint __cdecl FUN_58885340(int param_1)
 * body: 58885340-588855d0
 */

uint __cdecl FUN_58885340(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  BOOL BVar7;
  uint unaff_EBP;
  uint uVar8;
  int unaff_ESI;
  byte local_9;
  DWORD local_8;
  DWORD DStack_4;
  
  if (*(int *)(param_1 + 0xc) != -1) {
    iVar3 = FUN_588856e0(param_1,*(int *)(param_1 + 0xc),0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    uVar4 = FUN_5888bfd0((int *)**(undefined4 **)(param_1 + 0x10));
    return uVar4;
  case 1:
    iVar3 = *(int *)(param_1 + 0x10);
    uVar4 = *(uint *)(iVar3 + 0x10);
    if (uVar4 < *(uint *)(iVar3 + 0x14)) {
      *(uint *)(iVar3 + 0x10) = uVar4 + 1;
      return (uint)*(byte *)(*(int *)(iVar3 + 0x18) + uVar4);
    }
    return 0xffffffff;
  case 2:
    puVar1 = *(uint **)(param_1 + 0x10);
    uVar4 = *puVar1;
    if (uVar4 < puVar1[1]) {
      *puVar1 = uVar4 + 1;
      return (uint)*(byte *)(puVar1[2] + uVar4);
    }
    return 0xffffffff;
  case 3:
    break;
  default:
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  piVar2 = *(int **)(iVar3 + 0x14);
  uVar4 = *(uint *)(iVar3 + 0x18);
  uVar8 = *(uint *)(iVar3 + 0x20);
  if (uVar8 < uVar4) {
    if (*(uint *)(iVar3 + 0x1c) != uVar8) {
      DVar5 = SetFilePointer(*(HANDLE *)(iVar3 + 8),uVar8,(PLONG)0x0,0);
      if (DVar5 != *(DWORD *)(iVar3 + 0x20)) {
        GetLastError();
        return 0xffffffff;
      }
      *(DWORD *)(iVar3 + 0x1c) = *(DWORD *)(iVar3 + 0x20);
    }
    BVar7 = ReadFile(*(HANDLE *)(iVar3 + 8),&local_9,1,&local_8,(LPOVERLAPPED)0x0);
    if (BVar7 != 0) {
      iVar6 = *(int *)(iVar3 + 0x20) + 1;
      *(int *)(iVar3 + 0x20) = iVar6;
      *(int *)(iVar3 + 0x1c) = iVar6;
      return (uint)local_9;
    }
    GetLastError();
    return 0xffffffff;
  }
  uVar8 = (uVar8 - uVar4) + 1;
  if (*(uint *)(iVar3 + 0x1c) != uVar4) {
    DVar5 = SetFilePointer(*(HANDLE *)(iVar3 + 8),uVar4,(PLONG)0x0,0);
    if (DVar5 == 0xffffffff) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x18);
  }
  if (uVar8 == 1) {
    iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_9,1,&local_8);
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    WriteFile(*(HANDLE *)(iVar3 + 8),&stack0xffffffe7,1,(LPDWORD)&stack0xffffffec,(LPOVERLAPPED)0x0)
    ;
    if (unaff_ESI == 1) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      return unaff_EBP >> 0x18;
    }
    return 0xffffffff;
  }
  while( true ) {
    if (uVar8 == 0) {
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      return (uint)(byte)(&DAT_5889be37)[local_8];
    }
    uVar4 = 0x80;
    if (uVar8 < 0x81) {
      uVar4 = uVar8;
    }
    iVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_5889be38,uVar4,&local_8);
    if (iVar6 < 0) break;
    WriteFile(*(HANDLE *)(iVar3 + 8),&DAT_5889be38,local_8,&DStack_4,(LPOVERLAPPED)0x0);
    if (DStack_4 != local_8) {
      return 0xffffffff;
    }
    *(DWORD *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + local_8;
    *(DWORD *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + local_8;
    uVar8 = uVar8 - local_8;
  }
  return 0xffffffff;
}


