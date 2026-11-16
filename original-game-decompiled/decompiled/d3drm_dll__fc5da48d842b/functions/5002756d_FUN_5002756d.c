
/* ==== FUN_5002756d @ 5002756d ==== 
 * signature: int __cdecl FUN_5002756d(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 5002756d-500278bb
 */

int __cdecl
FUN_5002756d(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool in_ZF;
  bool bVar9;
  bool bVar10;
  char in_SF;
  char in_OF;
  undefined4 in_stack_00000060;
  uint in_stack_0000006c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int *in_stack_0000009c;
  undefined4 *puVar11;
  
  if (!in_ZF && in_OF == in_SF) {
    param_1 = in_stack_0000009c;
    param_5 = in_stack_00000098;
    do {
      iVar8 = *param_1;
      if (iVar8 != 0) {
        iVar1 = *(int *)(iVar8 + 0x24);
        if (((*(int *)(iVar8 + 0x6c) != *(int *)(iVar1 + 0xb4)) ||
            (*(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8))) ||
           (*(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc))) {
          FUN_5002d240(iVar1,*(int **)(iVar8 + 0x5c),
                       (uint)(*(int *)(iVar8 + 0x6c) != *(int *)(iVar1 + 0xb4)),
                       (uint)(*(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8)),
                       (uint)(*(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc)));
          bVar9 = *(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8);
          bVar10 = *(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc);
          if (*(int *)(iVar8 + 0x6c) == *(int *)(iVar1 + 0xb4)) {
            if ((bVar9) || (bVar10)) {
              if (bVar10) {
                puVar11 = &param_8;
                for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 1;
                }
                param_8 = 0x6c;
                (**(code **)(**(int **)(iVar8 + 0x5c) + 0x58))(*(int **)(iVar8 + 0x5c),&param_8);
                param_3 = in_stack_00000060;
              }
              iVar5 = *(int *)(iVar8 + 0x28);
              while (iVar2 = iVar5, iVar2 != 0) {
                iVar5 = *(int *)(iVar2 + 4);
                puVar11 = &param_8;
                for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 1;
                }
                param_8 = 0x6c;
                (**(code **)(**(int **)(iVar2 + 0x30) + 0x58))(*(int **)(iVar2 + 0x30),&param_8);
                if ((bVar9) && ((in_stack_0000006c & 0x28) != 0)) {
                  (**(code **)(**(int **)(iVar2 + 0x34) + 0x14))
                            (*(int **)(iVar2 + 0x34),0,
                             (-(uint)((in_stack_0000006c & 0x20) == 0) & 0xffffff10) + 0x100);
                }
                if (bVar10) {
                  if ((*(uint *)(iVar1 + 0xec) & 2) == 0) {
                    piVar4 = *(int **)(iVar2 + 0x30);
                    puVar11 = (undefined4 *)0x0;
                  }
                  else {
                    puVar11 = &param_6;
                    param_6 = param_3;
                    param_7 = param_3;
                    piVar4 = *(int **)(iVar2 + 0x30);
                  }
                  (**(code **)(*piVar4 + 0x74))(piVar4,8,puVar11);
                }
              }
            }
          }
          else {
            puVar11 = *(undefined4 **)(iVar8 + 0x28);
            while (puVar3 = puVar11, puVar3 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)puVar3[1];
              if (puVar3[10] == 0) {
                FUN_500268b0(puVar3);
              }
            }
          }
          *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar1 + 0xb4);
          *(undefined4 *)(iVar8 + 0x70) = *(undefined4 *)(iVar1 + 0xb8);
          *(undefined4 *)(iVar8 + 0x74) = *(undefined4 *)(iVar1 + 0xbc);
        }
      }
      param_1 = param_1 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    iVar8 = in_stack_00000098;
    piVar4 = in_stack_0000009c;
    if (0 < in_stack_00000098) {
      do {
        iVar1 = *piVar4;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) == 0)) {
          iVar5 = *(int *)(in_stack_00000090 + 0x160);
          piVar7 = (int *)(in_stack_00000090 + 0x160);
          *(int *)(iVar1 + 0xc) = iVar5;
          if (iVar5 != 0) {
            *(int **)(*piVar7 + 8) = (int *)(iVar1 + 0xc);
          }
          *piVar7 = iVar1;
          *(int **)(iVar1 + 8) = piVar7;
          *(undefined4 *)(iVar1 + 0x18) = 1;
        }
        iVar8 = iVar8 + -1;
        piVar4 = piVar4 + 1;
      } while (iVar8 != 0);
    }
  }
  iVar8 = 0;
  piVar4 = in_stack_0000009c;
  if (0 < in_stack_00000098) {
    do {
      if ((*piVar4 != 0) && (*(int *)(*piVar4 + 0x1c) == 0)) {
        iVar8 = in_stack_00000094;
        if (in_stack_00000094 < 0) {
          iVar8 = 0;
        }
        while( true ) {
          if (0xb < iVar8) {
            return -1;
          }
          bVar9 = FUN_500274e0(in_stack_00000090,iVar8,in_stack_00000098,in_stack_0000009c);
          if (CONCAT31(extraout_var_00,bVar9) != 0) break;
          iVar8 = iVar8 + 1;
        }
        return iVar8;
      }
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar8 < in_stack_00000098);
  }
  iVar8 = *(int *)(in_stack_00000090 + 0x168);
  while( true ) {
    if (0xb < iVar8) {
      return -1;
    }
    bVar9 = FUN_500274e0(in_stack_00000090,iVar8,in_stack_00000098,in_stack_0000009c);
    if (CONCAT31(extraout_var,bVar9) != 0) break;
    iVar8 = iVar8 + 1;
  }
  return iVar8;
}


