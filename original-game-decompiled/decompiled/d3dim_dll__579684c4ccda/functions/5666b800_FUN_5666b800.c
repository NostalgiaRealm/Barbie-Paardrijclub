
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


