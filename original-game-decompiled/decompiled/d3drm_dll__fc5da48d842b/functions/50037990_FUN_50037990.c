
/* ==== FUN_50037990 @ 50037990 ==== 
 * signature: undefined4 __stdcall FUN_50037990(int param_1, int param_2)
 * body: 50037990-50037c92
 */

undefined4 FUN_50037990(int param_1,int param_2)

{
  int **ppiVar1;
  int ***pppiVar2;
  int **ppiVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int **unaff_ESI;
  int unaff_EDI;
  int local_90;
  int local_8c [2];
  undefined4 local_84 [16];
  int local_44 [17];
  
  uVar5 = FUN_50013530(&local_90,param_1,&PTR_DAT_5004f770);
  uVar7 = DAT_50051afc;
  if ((uVar5 == 0) &&
     (uVar5 = FUN_50013530(local_8c,param_2,&PTR_PTR_5004e668), uVar7 = DAT_50051afc, uVar5 == 0)) {
    ppiVar1 = *(int ***)(local_90 + 0x30);
    pppiVar2 = *(int ****)(local_90 + 0x2c);
    if (pppiVar2 == (int ***)0x0) {
      uVar7 = 0;
    }
    else {
      iVar6 = FUN_50024850(local_90);
      if (iVar6 == 0) {
        ppiVar3 = pppiVar2[0x7b];
        FUN_50015110(local_8c[0]);
        FUN_50015110((int)ppiVar1);
        *(undefined4 *)(local_90 + 0xae) = 0;
        *(undefined4 *)(local_90 + 0xba) = 0;
        *(undefined4 *)(local_90 + 0xbe) = 0;
        *(undefined4 *)(local_90 + 0xc2) = 0;
        *(undefined4 *)(local_90 + 0xc6) = 0;
        *(undefined4 *)(local_90 + 0xca) = *(undefined4 *)(local_90 + 0xfe);
        *(undefined4 *)(local_90 + 0xd2) = *(undefined4 *)(local_90 + 0x102);
        *(undefined4 *)(local_90 + 0xd6) = *(undefined4 *)(local_90 + 0x106);
        *(undefined4 *)(local_90 + 0xda) = *(undefined4 *)(local_90 + 0x10a);
        *(undefined4 *)(local_90 + 0xde) = *(undefined4 *)(local_90 + 0x10e);
        *(undefined4 *)(local_90 + 0x112) = *(undefined4 *)(local_90 + 0xce);
        FUN_500240c0(local_90);
        *(undefined4 *)(local_90 + 0x17a) = *(undefined4 *)(local_8c[0] + 0x2cc);
        if (*(int *)(local_90 + 0x17a) != 0) {
          *(undefined4 *)(local_90 + 0x17e) = *(undefined4 *)(local_8c[0] + 0x2d0);
          *(undefined4 *)(local_90 + 0x182) = *(undefined4 *)(local_8c[0] + 0x2d4);
          *(undefined4 *)(local_90 + 0x186) = *(undefined4 *)(local_8c[0] + 0x2d8);
          *(undefined4 *)(local_90 + 0x18a) = *(undefined4 *)(local_8c[0] + 0x2dc);
          *(undefined4 *)(local_90 + 0x18e) = *(undefined4 *)(local_8c[0] + 0x2e0);
        }
        FUN_500239e0(local_90,local_44);
        FUN_50028420(local_84,(int)local_44);
        (*(code *)(*ppiVar3)[0x10])(ppiVar3,*(undefined4 *)(local_90 + 0x1b2),local_84);
        FUN_50012340((undefined4 *)(unaff_EDI + 0x48),ppiVar1 + 0x3c);
        iVar6 = FUN_50015190((int)ppiVar1);
        iVar6 = FUN_50023f80(unaff_EDI,iVar6);
        uVar7 = DAT_50051afc;
        if (iVar6 == 0) {
          FUN_50028490((int)pppiVar2);
          iVar6 = 0;
          FUN_50037ca0(unaff_EDI,1);
          FUN_50024360(unaff_EDI);
          if (0 < *(int *)(unaff_EDI + 0xae)) {
            iVar8 = 0;
            do {
              iVar4 = *(int *)(*(int *)(unaff_EDI + 0xb6) + iVar8);
              *(undefined4 *)(iVar4 + 0x80) = 0;
              if (*(int *)(iVar4 + 0x7c) == 0) {
                *(undefined4 *)(iVar4 + 0x80) = 1;
              }
              iVar8 = iVar8 + 4;
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)(unaff_EDI + 0xae));
          }
          FUN_50011440((int *)(unaff_ESI + 0x9d),(int *)(unaff_ESI + 0x3c),(int *)(unaff_EDI + 0x48)
                      );
          uVar7 = FUN_50037d50(unaff_EDI,ppiVar1,unaff_ESI,(int **)0x0,(int *)0x1);
          FUN_50027dd0(pppiVar2,unaff_EDI,(int **)0x0);
        }
      }
      else {
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}


