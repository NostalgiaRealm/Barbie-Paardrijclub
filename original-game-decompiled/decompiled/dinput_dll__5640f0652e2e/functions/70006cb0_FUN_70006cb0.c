
/* ==== FUN_70006cb0 @ 70006cb0 ==== 
 * signature: undefined4 __stdcall FUN_70006cb0(int param_1)
 * body: 70006cb0-70006ef2
 */

undefined4 FUN_70006cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint local_6cc [4];
  CHAR local_6bc [64];
  CHAR aCStack_67c [128];
  tagJOYCAPSA local_5fc;
  CHAR local_468 [8];
  int local_460 [6];
  int local_448 [12];
  int local_418 [262];
  
  iVar3 = FUN_7000e110(*(uint *)(param_1 + 8),&local_5fc,param_1 + 0x27c,10);
  if (iVar3 < 0) {
    uVar5 = 0x80004005;
  }
  else {
    FUN_70008b60(*(undefined4 *)(param_1 + 8),local_6cc,(int)&local_5fc);
    FUN_70006b20(param_1,local_6cc,local_5fc.wMaxButtons);
    *(undefined4 *)(param_1 + 0xc) = 9000;
    if ((local_5fc.wCaps & 0x20) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
    piVar7 = &DAT_7000f318;
    FUN_7000e440((int)local_468,1);
    piVar6 = local_460;
    do {
      iVar3 = *piVar7;
      iVar1 = *piVar6;
      *(int *)(param_1 + 0x8c + iVar3 * 0x44) = iVar1;
      iVar3 = param_1 + 0x5c + iVar3 * 0x44;
      iVar2 = piVar6[6];
      *(int *)(iVar3 + 0x34) = iVar2;
      *(uint *)(iVar3 + 0x38) = ((iVar2 - iVar1) + 1U >> 1) + iVar1;
      iVar1 = piVar6[0x12];
      *(int *)(iVar3 + 0x3c) = iVar1 * 100;
      if (10000 < (uint)(iVar1 * 100)) {
        *(undefined4 *)(iVar3 + 0x3c) = 500;
      }
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
      *(undefined4 *)(iVar3 + 0x40) = 10000;
    } while (piVar7 < &DAT_7000f330);
    FUN_70006970(param_1,param_1 + 0x290);
    uVar4 = *(uint *)(param_1 + 0x290);
    if ((uVar4 & 0x10) == 0) {
      if ((uVar4 & 0x20) == 0) {
        if ((uVar4 & 0x40) == 0) {
          if ((uVar4 & 0x2000000) == 0) {
            if ((*(uint *)(param_1 + 0x298) & 1) == 0) {
              if ((*(uint *)(param_1 + 0x2f8) < 0xc) && (*(uint *)(param_1 + 0x2f8) != 0)) {
                *(undefined4 *)(param_1 + 0x20) = 0x204;
              }
              else {
                *(undefined4 *)(param_1 + 0x20) = 0x104;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0x504;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x704;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0x604;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x404;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x304;
    }
    if (*(LPCWSTR)(param_1 + 0x304) == L'\0') {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory((uchar *)(param_1 + 0x704),0x424);
    }
    else {
      uVar4 = FUN_7000da30((LPCWSTR)(param_1 + 0x304),param_1 + 0x704,4);
      if ((int)uVar4 < 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)(param_1 + 0x704),0x424);
      }
    }
    if (*(LPWSTR)(param_1 + 0x720) == L'\0') {
      LoadStringA(DAT_70010448,0x15,local_6bc,0x40);
      LoadStringA(DAT_70010448,*(byte *)(param_1 + 0x21) + 0x15,aCStack_67c,0x80);
      wsprintfA(local_468,local_6bc,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                aCStack_67c);
      MultiByteToWideChar(0,0,local_468,-1,(LPWSTR)(param_1 + 0x720),0x100);
    }
    uVar5 = 0;
  }
  return uVar5;
}


