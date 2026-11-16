
/* ==== FUN_5002f100 @ 5002f100 ==== 
 * signature: HGLOBAL __cdecl FUN_5002f100(undefined4 param_1, FILE * param_2, int param_3)
 * body: 5002f100-5002f1bb
 */

HGLOBAL __cdecl FUN_5002f100(undefined4 param_1,FILE *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HGLOBAL hMem;
  int *piVar4;
  HGLOBAL hMem_00;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  hMem = FUN_5002f1c0(param_2,param_3);
  hMem_00 = (HGLOBAL)0x0;
  if (hMem != (HGLOBAL)0x0) {
    piVar4 = GlobalLock(hMem);
    iVar1 = piVar4[8];
    iVar2 = piVar4[5];
    iVar3 = *piVar4;
    GlobalUnlock(hMem);
    hMem_00 = GlobalReAlloc(hMem,iVar2 + iVar1 * 4 + iVar3,0);
    if (hMem_00 == (HGLOBAL)0x0) {
      GlobalFree(hMem);
      hMem_00 = (HGLOBAL)0x0;
    }
    if (hMem_00 != (HGLOBAL)0x0) {
      piVar4 = GlobalLock(hMem_00);
      if (param_2 != (FILE *)0x0) {
        _fread((void *)(*piVar4 + piVar4[8] * 4 + (int)piVar4),1,piVar4[5],param_2);
        return hMem_00;
      }
      uVar6 = piVar4[5];
      puVar7 = (undefined4 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8));
      puVar8 = (undefined4 *)(*piVar4 + piVar4[8] * 4 + (int)piVar4);
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + piVar4[5];
    }
  }
  return hMem_00;
}


