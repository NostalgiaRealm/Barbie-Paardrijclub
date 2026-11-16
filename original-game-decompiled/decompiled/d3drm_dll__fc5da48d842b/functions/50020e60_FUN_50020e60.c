
/* ==== FUN_50020e60 @ 50020e60 ==== 
 * signature: undefined4 __stdcall FUN_50020e60(size_t * param_1, undefined4 * param_2)
 * body: 50020e60-5002102e
 */

undefined4 FUN_50020e60(size_t *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  size_t unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  float *unaff_retaddr;
  int local_98;
  void *local_94;
  undefined4 local_84 [16];
  int local_44 [16];
  int *piStack_4;
  
  uVar3 = FUN_50013530(&local_98,(int)param_1,&PTR_DAT_5004f770);
  uVar6 = DAT_50051afc;
  if (uVar3 == 0) {
    iVar5 = *(int *)(local_98 + 0x2c);
    iVar1 = *(int *)(local_98 + 0x30);
    local_94 = (void *)FUN_50015190(iVar1);
    piVar2 = *(int **)(iVar5 + 0x1ec);
    *(undefined4 *)(local_98 + 0xae) = 0;
    *(undefined4 *)(local_98 + 0xba) = 0;
    *(undefined4 *)(local_98 + 0xbe) = 0;
    *(undefined4 *)(local_98 + 0xc2) = 0;
    *(undefined4 *)(local_98 + 0xc6) = 0;
    *(undefined4 *)(local_98 + 0xca) = *(undefined4 *)(local_98 + 0xfe);
    *(undefined4 *)(local_98 + 0x112) = *(undefined4 *)(local_98 + 0xce);
    FUN_500240c0(local_98);
    FUN_500239e0(local_98,local_44);
    FUN_50028420(local_84,(int)local_44);
    (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(local_98 + 0x1b2),local_84);
    FUN_50012340(unaff_EDI + 0x12,(undefined4 *)(iVar1 + 0xf0));
    iVar4 = FUN_50015190(iVar1);
    iVar4 = FUN_50023f80((int)unaff_EDI,iVar4);
    uVar6 = DAT_50051afc;
    if (iVar4 == 0) {
      FUN_50028490(iVar5);
      FUN_50024360((int)unaff_EDI);
      FUN_50020dc0((undefined4 *)&stack0xffffff64);
      iVar5 = FUN_50021070(unaff_EDI,piStack_4,unaff_retaddr,iVar1,unaff_ESI,(int *)&stack0xffffff64
                           ,1,(undefined4 *)&stack0xffffff60);
      if (iVar5 == 0) {
        _qsort(local_94,unaff_EBX,0x40,FUN_50021030);
        *param_1 = unaff_EBX;
        *param_2 = local_94;
        uVar6 = 0;
      }
      else {
        FUN_500214c0((int *)&stack0xffffff64);
        uVar6 = DAT_50051afc;
      }
    }
  }
  return uVar6;
}


