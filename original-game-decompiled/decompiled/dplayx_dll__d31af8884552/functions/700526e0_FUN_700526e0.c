
/* ==== FUN_700526e0 @ 700526e0 ==== 
 * signature: undefined4 __cdecl FUN_700526e0(int param_1, int * param_2, SIZE_T param_3, int param_4)
 * body: 700526e0-7005296c
 */

undefined4 __cdecl FUN_700526e0(int param_1,int *param_2,SIZE_T param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  BOOL BVar5;
  bool bVar6;
  int local_4;
  
  bVar3 = true;
  if (param_1 == 0) {
    return 0x80004005;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((param_4 != -1) || ((*(uint *)(iVar1 + 0xc) & 0x4000) != 0)) {
    switch(param_2[1] & 0xffff) {
    case 8:
      piVar4 = (int *)FUN_70051860(iVar1,param_2[3]);
      if ((((piVar4 == (int *)0x0) || (piVar4 == (int *)0xffffffff)) ||
          (BVar5 = IsBadWritePtr(piVar4,100), BVar5 != 0)) || (*piVar4 != 100)) {
        FUN_70054980(iVar1,(int *)(param_2[5] + (int)param_2),1,0,param_4);
      }
      break;
    case 9:
      FUN_70054980(iVar1,(int *)(param_2[5] + (int)param_2),0,1,param_4);
      break;
    case 0xb:
      piVar4 = (int *)FUN_70051860(iVar1,param_2[3]);
      if (((piVar4 == (int *)0x0) || (piVar4 == (int *)0xffffffff)) ||
         ((BVar5 = IsBadWritePtr(piVar4,100), BVar5 != 0 || (*piVar4 != 100)))) {
        return 0x80070057;
      }
      uVar2 = piVar4[1];
      bVar6 = (uVar2 & 1) != 0;
      if (bVar6) {
        local_4 = piVar4[2];
      }
      FUN_700526a0(iVar1,param_2,param_3);
      bVar3 = false;
      FUN_7004a920(iVar1,piVar4,0);
      if ((bVar6 && (uVar2 & 2) != 0) && ((*(uint *)(*(int *)(iVar1 + 0x34) + 4) & 4) != 0)) {
        FUN_70051980(iVar1);
      }
      if (bVar6 && (*(uint *)(iVar1 + 0xc) & 8) == 0) {
        FUN_70052660(iVar1,local_4);
      }
      break;
    case 0xc:
      piVar4 = (int *)FUN_70051830(iVar1,param_2[4]);
      if (((piVar4 == (int *)0x0) || (BVar5 = IsBadWritePtr(piVar4,0x60), BVar5 != 0)) ||
         (*piVar4 != 0x60)) {
        return 0x8877009b;
      }
      FUN_700526a0(iVar1,param_2,param_3);
      bVar3 = false;
      FUN_7004acc0(iVar1,piVar4,0);
      break;
    case 0xd:
      FUN_70048ca0(*(int *)(iVar1 + 4),param_2[4],param_2[3],0);
      break;
    case 0xe:
      FUN_7004a5c0(*(int *)(iVar1 + 4),param_2[4],param_2[3],0);
      break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      FUN_70053bf0(iVar1,(int)param_2);
      break;
    case 0x1a:
      FUN_70053cb0(iVar1,(int)param_2);
      break;
    case 0x27:
      FUN_70048930(*(int *)(iVar1 + 4),param_2[4],param_2[3],0x400,0);
      break;
    case 0x28:
      FUN_7004a1f0(*(int *)(iVar1 + 4),param_2[4],param_2[3],0);
    }
  }
  if (bVar3) {
    FUN_700526a0(iVar1,param_2,param_3);
  }
  return 0;
}


