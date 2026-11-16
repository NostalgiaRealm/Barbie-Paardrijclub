
/* ==== FUN_50030340 @ 50030340 ==== 
 * signature: undefined4 __cdecl FUN_50030340(int * param_1, int * param_2)
 * body: 50030340-50030505
 */

undefined4 __cdecl FUN_50030340(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = FUN_50030150(param_1,DAT_5005172c);
  iVar4 = FUN_50030150(param_1,DAT_50051728);
  iVar5 = FUN_50030150(param_1,DAT_50051724);
  iVar6 = FUN_50030150(param_1,DAT_50051730);
  fVar8 = FUN_50030510(param_1,'\x02',*param_1 + 1,param_1[1],&local_c,iVar3,iVar4,iVar5,iVar6);
  fVar1 = (float)fVar8;
  fVar8 = FUN_50030510(param_1,'\x01',param_1[2] + 1,param_1[3],&local_4,iVar3,iVar4,iVar5,iVar6);
  fVar2 = (float)fVar8;
  fVar8 = FUN_50030510(param_1,'\0',param_1[4] + 1,param_1[5],&local_8,iVar3,iVar4,iVar5,iVar6);
  if ((fVar1 < fVar2) || (fVar1 < (float)fVar8)) {
    if ((fVar2 < fVar1) || (cVar7 = '\x01', fVar2 < (float)fVar8)) {
      cVar7 = '\0';
    }
  }
  else {
    cVar7 = '\x02';
    if (local_c < 0) {
      return 0;
    }
  }
  param_2[1] = param_1[1];
  param_2[3] = param_1[3];
  param_2[5] = param_1[5];
  if (cVar7 == '\0') {
    param_1[5] = local_8;
    param_2[4] = local_8;
    *param_2 = *param_1;
    param_2[2] = param_1[2];
  }
  else {
    if (cVar7 == '\x01') {
      param_1[3] = local_4;
      param_2[2] = local_4;
      *param_2 = *param_1;
    }
    else {
      if (cVar7 != '\x02') goto LAB_500304b9;
      param_1[1] = local_c;
      *param_2 = local_c;
      param_2[2] = param_1[2];
    }
    param_2[4] = param_1[4];
  }
LAB_500304b9:
  param_1[6] = (param_1[1] - *param_1) * (param_1[5] - param_1[4]) * (param_1[3] - param_1[2]);
  param_2[6] = (param_2[5] - param_2[4]) * (param_2[3] - param_2[2]) * (param_2[1] - *param_2);
  return 1;
}


