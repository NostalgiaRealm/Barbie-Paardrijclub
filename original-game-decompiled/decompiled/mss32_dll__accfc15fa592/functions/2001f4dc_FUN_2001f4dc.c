
/* ==== FUN_2001f4dc @ 2001f4dc ==== 
 * signature: int __fastcall FUN_2001f4dc(int * param_1, int * param_2, int * param_3)
 * body: 2001f4dc-2001f4df
 */

int __fastcall FUN_2001f4dc(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *_Src;
  int aiStack_800 [512];
  
  bVar4 = false;
  aiStack_800[0] = 0;
  aiStack_800[1] = 0;
  uVar5 = param_2[1];
  piVar7 = aiStack_800;
  _Src = param_2;
  do {
    piVar8 = (int *)((_Src[1] & 1U) + _Src[1] + 8 + (int)_Src);
    if (param_1 == _Src) {
      iVar1 = (param_3[1] & 1U) + 8 + param_3[1];
      FID_conflict__memcpy
                ((undefined1 *)(iVar1 + (int)_Src),_Src,
                 (int)param_2 + ((uVar5 + (uVar5 & 1) + 8) - (int)_Src));
      iVar3 = param_3[1];
      for (uVar5 = iVar3 + 8U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *_Src = *param_3;
        param_3 = param_3 + 1;
        _Src = _Src + 1;
      }
      for (uVar5 = iVar3 + 8U & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)_Src = (char)*param_3;
        param_3 = (int *)((int)param_3 + 1);
        _Src = (int *)((int)_Src + 1);
      }
      if (piVar7 == aiStack_800) {
        return iVar1;
      }
      do {
        iVar3 = *piVar7;
        piVar7 = piVar7 + -2;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
      } while (piVar7 != aiStack_800);
      return iVar1;
    }
    if ((*_Src == 0x5453494c) || (*_Src == 0x46464952)) {
      piVar7[2] = (int)_Src;
      piVar6 = piVar7 + 2;
      _Src = _Src + 3;
      piVar7[3] = (int)piVar8;
    }
    else {
      do {
        piVar2 = (int *)piVar7[1];
        piVar6 = piVar7;
        _Src = piVar8;
        if ((piVar8 < piVar2) || (piVar7 == aiStack_800)) goto LAB_2001f55d;
        piVar7 = piVar7 + -2;
        piVar8 = piVar2;
      } while (piVar7 != aiStack_800);
      bVar4 = true;
      piVar6 = piVar7;
      _Src = piVar2;
    }
LAB_2001f55d:
    piVar7 = piVar6;
    if (bVar4) {
      return 0;
    }
  } while( true );
}


