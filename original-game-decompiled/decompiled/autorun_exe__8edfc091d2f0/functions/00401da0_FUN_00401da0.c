
/* ==== FUN_00401da0 @ 00401da0 ==== 
 * signature: undefined4 __cdecl FUN_00401da0(HFILE param_1, int * param_2)
 * body: 00401da0-00401ed2
 */

undefined4 __cdecl FUN_00401da0(HFILE param_1,int *param_2)

{
  HGLOBAL hMem;
  UINT UVar1;
  uint lOffset;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_f8;
  uint local_f2;
  uint local_e4;
  uint local_bc;
  
  hMem = GlobalAlloc(0,0x40000);
  if (hMem == (HGLOBAL)0x0) {
    return 1;
  }
  UVar1 = _lread(param_1,&local_f8,0x40);
  if (UVar1 == 0x40) {
    lOffset = ((short)local_f8 != 0x5a4d) - 1 & local_bc;
    _llseek(param_1,lOffset,0);
    UVar1 = _lread(param_1,&local_f8,0xf8);
    if (UVar1 == 0xf8) {
      if (local_f8 == 0x4550) {
        uVar3 = local_f2 & 0xffff;
        _llseek(param_1,(local_e4 & 0xffff) + 0x18 + lOffset,0);
        if (uVar3 == 0) {
LAB_00401ea6:
          uVar4 = 6;
        }
        else {
          do {
            uVar3 = uVar3 - 1;
            UVar1 = _lread(param_1,&local_f8,0x28);
            if (UVar1 != 0x28) goto LAB_00401de7;
            iVar2 = 2;
            bVar7 = true;
            piVar5 = &local_f8;
            piVar6 = &DAT_0040e1e8;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *piVar5 == *piVar6;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              if (local_e4 == 0) goto LAB_00401ea6;
              uVar4 = 0;
              *param_2 = local_e4 + 8;
              goto LAB_00401ebb;
            }
          } while (uVar3 != 0);
          uVar4 = 6;
        }
      }
      else {
        uVar4 = 5;
      }
    }
    else {
      uVar4 = 3;
    }
  }
  else {
LAB_00401de7:
    uVar4 = 3;
  }
LAB_00401ebb:
  GlobalFree(hMem);
  return uVar4;
}


