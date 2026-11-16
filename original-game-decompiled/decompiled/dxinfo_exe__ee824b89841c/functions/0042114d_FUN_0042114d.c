
/* ==== FUN_0042114d @ 0042114d ==== 
 * signature: undefined4 __stdcall FUN_0042114d(void)
 * body: 0042114d-00421344
 */

undefined4 FUN_0042114d(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  CWinThread *pCVar5;
  AFX_MODULE_STATE *pAVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x18) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x18) + 100);
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  if (piVar1 == (int *)0x0) {
    uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x74))();
    *(undefined4 *)(unaff_EBP + -0x20) = 1;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
LAB_004211cf:
    if (*(int *)(unaff_EBP + -0x14) == 0) {
      AfxMessageBox(0xf104,0,0xffffffff);
    }
    else {
      if (*(int *)(unaff_EBP + -0x1c) == 0) {
        puVar8 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x48);
        piVar1 = *(int **)(unaff_EBP + -0x18);
        uVar4 = *puVar8;
        *puVar8 = 0;
        iVar3 = (**(code **)(*piVar1 + 0x78))(*(undefined4 *)(unaff_EBP + -0x14),0);
        *(int *)(unaff_EBP + -0x1c) = iVar3;
        *puVar8 = uVar4;
        if (iVar3 == 0) {
          AfxMessageBox(0xf104,0,0xffffffff);
          if (*(int *)(unaff_EBP + -0x14) != 0) {
            (**(code **)(**(int **)(unaff_EBP + -0x14) + 4))(1);
          }
          goto LAB_00421183;
        }
      }
      if (*(int *)(unaff_EBP + 8) == 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x8c))(*(undefined4 *)(unaff_EBP + -0x14));
        if (*(int *)(unaff_EBP + 0xc) == 0) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x4c) = 1;
        }
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x78))();
        if (iVar3 != 0) {
LAB_00421313:
          pCVar5 = AfxGetThread();
          if ((*(int *)(unaff_EBP + -0x20) != 0) && (*(int *)(pCVar5 + 0x1c) == 0)) {
            *(undefined4 *)(pCVar5 + 0x1c) = *(undefined4 *)(unaff_EBP + -0x1c);
          }
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x7c))
                    (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x14),
                     *(undefined4 *)(unaff_EBP + 0xc));
          uVar4 = *(undefined4 *)(unaff_EBP + -0x14);
          goto LAB_00421185;
        }
        if (*(int *)(unaff_EBP + -0x20) != 0) {
          (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x60))();
        }
      }
      else {
        pAVar6 = AfxGetModuleState();
        CCmdTarget::BeginWaitCursor(*(CCmdTarget **)(pAVar6 + 4));
        *(undefined4 *)(unaff_EBP + -4) = 0;
        iVar3 = **(int **)(unaff_EBP + -0x14);
        uVar4 = (**(code **)(iVar3 + 0x60))();
        *(undefined4 *)(unaff_EBP + -0x24) = uVar4;
        pcVar2 = *(code **)(iVar3 + 100);
        (*pcVar2)(0);
        iVar7 = (**(code **)(iVar3 + 0x7c))(*(undefined4 *)(unaff_EBP + 8));
        if (iVar7 != 0) {
          (**(code **)(iVar3 + 0x5c))(*(undefined4 *)(unaff_EBP + 8),1);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_0042134f();
          goto LAB_00421313;
        }
        if (*(int *)(unaff_EBP + -0x20) == 0) {
          iVar7 = (**(code **)(iVar3 + 0x60))();
          if (iVar7 == 0) {
            (*pcVar2)(*(undefined4 *)(unaff_EBP + -0x24));
          }
          else {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x8c))(*(undefined4 *)(unaff_EBP + -0x14));
            (**(code **)(iVar3 + 0x78))();
          }
        }
        else {
          (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x60))();
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_0042134f();
      }
    }
  }
  else {
    *(int **)(unaff_EBP + -0x14) = piVar1;
    iVar3 = (**(code **)(*piVar1 + 0x98))();
    if (iVar3 != 0) {
      pCVar5 = AfxGetThread();
      if (pCVar5 == (CWinThread *)0x0) {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      }
      else {
        pCVar5 = AfxGetThread();
        uVar4 = (**(code **)(*(int *)pCVar5 + 0x7c))();
        *(undefined4 *)(unaff_EBP + -0x1c) = uVar4;
      }
      goto LAB_004211cf;
    }
  }
LAB_00421183:
  uVar4 = 0;
LAB_00421185:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}


