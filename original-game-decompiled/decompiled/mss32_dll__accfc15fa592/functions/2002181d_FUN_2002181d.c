
/* ==== FUN_2002181d @ 2002181d ==== 
 * signature: undefined __fastcall FUN_2002181d(int param_1, int param_2)
 * body: 2002181d-2002181f
 */

void __fastcall FUN_2002181d(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piStack_14;
  
  uVar2 = *(uint *)(param_2 + 0x620);
  cVar1 = *(char *)(param_2 + 0x19);
  uVar8 = 0;
  piStack_14 = (int *)(param_1 + 0xd4);
  do {
    if ((*(byte *)(param_1 + 0x14 + uVar8) == uVar2) && (*(char *)(param_1 + 0x34 + uVar8) == cVar1)
       ) {
      *(undefined1 *)(param_1 + 0x14 + uVar8) = 0xff;
      uVar4 = *(int *)(param_1 + 0xc) - piStack_14[-0x20];
      iVar5 = FUN_20020db0(uVar4);
      iVar5 = iVar5 + -1;
      if (iVar5 != 0) {
        _Src = (void *)*piStack_14;
        FID_conflict__memcpy
                  ((void *)((int)_Src + iVar5),_Src,*(int *)(param_1 + 0x84bc) - (int)_Src);
        *(int *)(param_1 + 0x84bc) = *(int *)(param_1 + 0x84bc) + iVar5;
        uVar6 = 0;
        *(int *)(param_1 + 0x84ac) = *(int *)(param_1 + 0x84ac) + iVar5;
        do {
          if ((*(char *)(param_1 + 0x14 + uVar6) != -1) &&
             (iVar3 = *(int *)(param_1 + 0xd4 + uVar6 * 4), -1 < iVar3 - (int)_Src)) {
            *(int *)(param_1 + 0xd4 + uVar6 * 4) = iVar3 + iVar5;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x20);
        uVar6 = 0;
        if (*(short *)(param_1 + 0x1a8) != 0) {
          piVar7 = (int *)(param_1 + 0x1ac);
          do {
            if (-1 < (*(int *)(param_1 + 0x84b8) + *piVar7) - (int)_Src) {
              *piVar7 = *piVar7 + iVar5;
            }
            piVar7 = (int *)((int)piVar7 + 6);
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(param_1 + 0x1a8));
        }
      }
      FUN_20020dc0(uVar4,(byte *)(*piStack_14 + -1));
    }
    uVar8 = uVar8 + 1;
    piStack_14 = piStack_14 + 1;
  } while (uVar8 < 0x20);
  return;
}


