
/* ==== FUN_0046a780 @ 0046a780 ==== 
 * signature: int __fastcall FUN_0046a780(int param_1)
 * body: 0046a780-0046a90c
 */

int __fastcall FUN_0046a780(int param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar8 = *(int *)(param_1 + 0x40);
  iVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    DAT_0080e99c = *(undefined4 *)
                    (*(int *)(param_1 + 0x14) + -0xc +
                    ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc) * 0xc);
    iVar6 = *(int *)(param_1 + 0x18) + -0xc;
    *(int *)(param_1 + 0x18) = iVar6;
    iVar6 = iVar6 - *(int *)(param_1 + 0x14);
    iVar4 = iVar6 * 0x2aaaaaab;
    if (iVar6 / 0xc + (iVar6 >> 0x1f) == iVar6 >> 0x1f) {
      if (*(HDC *)(iVar8 + 0x18) != (HDC)0x0) {
        SelectObject(*(HDC *)(iVar8 + 0x18),*(HGDIOBJ *)(iVar8 + 0xc));
        SelectObject(*(HDC *)(iVar8 + 0x18),*(HGDIOBJ *)(iVar8 + 0x14));
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
      *(undefined4 *)(iVar8 + 0x18) = 0;
      if (*(int **)(param_1 + 0xc) != (int *)0x0) {
        iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x14);
        (**(code **)(**(int **)(param_1 + 0xc) + 0x70))();
        uVar7 = (undefined2)((uint)auStack_c >> 0x10);
        sVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))();
        iVar4 = (*(int **)(param_1 + 0xc))[6];
        if (iVar4 != 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x58))();
        }
        sVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa4))();
        if (sVar3 == 0) {
          DAT_00808004 = (ushort)(*(int *)(*(int *)(param_1 + 4) + 0x34) == 4);
          piVar1 = *(int **)(param_1 + 4);
          iVar6 = **(int **)(param_1 + 0xc);
          uVar5 = (**(code **)(*piVar1 + 0x30))();
          uVar5 = (**(code **)(*piVar1 + 0x2c))(piVar1,-(uint)(sVar2 != 0) & (uint)auStack_10,uVar5)
          ;
          uVar5 = (**(code **)(*piVar1 + 0x28))(uVar5);
          iVar4 = iVar8;
          (**(code **)(iVar6 + 0xc))(uVar5);
          DAT_00808004 = uVar7;
        }
        else {
          (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(undefined4 *)(param_1 + 0xc),0,0,0);
        }
        if (iVar4 != 0) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
          *(int *)(*(int *)(param_1 + 0xc) + 0x18) = iVar4;
        }
        iVar8 = *(int *)(param_1 + 8);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8))(1);
        }
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
  }
  return iVar4;
}


