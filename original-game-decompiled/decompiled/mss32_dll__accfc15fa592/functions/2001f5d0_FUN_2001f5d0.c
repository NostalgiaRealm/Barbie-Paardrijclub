
/* ==== FUN_2001f5d0 @ 2001f5d0 ==== 
 * signature: int __fastcall FUN_2001f5d0(int * param_1, int * param_2, int * param_3)
 * body: 2001f5d0-2001f6b9
 */

int __fastcall FUN_2001f5d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *_Src;
  int *piVar8;
  int local_800 [512];
  
  bVar3 = false;
  local_800[0] = 0;
  local_800[1] = 0;
  uVar4 = param_2[1];
  piVar7 = local_800;
  piVar8 = param_2;
  do {
    iVar5 = (piVar8[1] & 1U) + 8 + piVar8[1];
    _Src = (int *)(iVar5 + (int)piVar8);
    if (param_1 == piVar8) {
      iVar1 = (param_3[1] & 1U) + 8 + param_3[1];
      iVar5 = iVar1 - iVar5;
      FID_conflict__memcpy
                ((undefined1 *)(iVar1 + (int)piVar8),_Src,
                 (int)param_2 + ((uVar4 + (uVar4 & 1) + 8) - (int)_Src));
      iVar1 = param_3[1];
      for (uVar4 = iVar1 + 8U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar8 = *param_3;
        param_3 = param_3 + 1;
        piVar8 = piVar8 + 1;
      }
      for (uVar4 = iVar1 + 8U & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar8 = (char)*param_3;
        param_3 = (int *)((int)param_3 + 1);
        piVar8 = (int *)((int)piVar8 + 1);
      }
      if (piVar7 == local_800) {
        return iVar5;
      }
      do {
        iVar1 = *piVar7;
        piVar7 = piVar7 + -2;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
      } while (piVar7 != local_800);
      return iVar5;
    }
    if ((*piVar8 == 0x5453494c) || (*piVar8 == 0x46464952)) {
      piVar7[2] = (int)piVar8;
      piVar6 = piVar7 + 2;
      piVar8 = piVar8 + 3;
      piVar7[3] = (int)_Src;
    }
    else {
      do {
        piVar2 = (int *)piVar7[1];
        piVar6 = piVar7;
        piVar8 = _Src;
        if ((_Src < piVar2) || (piVar7 == local_800)) goto LAB_2001f64c;
        piVar7 = piVar7 + -2;
        _Src = piVar2;
      } while (piVar7 != local_800);
      bVar3 = true;
      piVar6 = piVar7;
      piVar8 = piVar2;
    }
LAB_2001f64c:
    piVar7 = piVar6;
    if (bVar3) {
      return 0;
    }
  } while( true );
}


