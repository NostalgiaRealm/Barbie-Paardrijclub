
/* ==== FUN_00499cc0 @ 00499cc0 ==== 
 * signature: int __cdecl FUN_00499cc0(int * param_1, int * param_2, short param_3, int param_4)
 * body: 00499cc0-00499f4a
 */

int __cdecl FUN_00499cc0(int *param_1,int *param_2,short param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  char acStackY_840c [32732];
  int local_414;
  int local_410;
  char local_40c [256];
  char *local_30c;
  char *local_308;
  int local_304;
  
  sVar8 = 0;
  if (param_4 != 0) {
    if (param_4 == 1) {
      local_414 = *param_1;
      local_410 = *param_2;
      iVar2 = FUN_0049a020(local_40c,&local_414,&local_410,param_3 >> 1);
      *param_1 = local_414;
      *param_2 = local_410;
      return iVar2 << 1;
    }
    if (param_4 == 2) {
      local_410 = *param_1;
      local_414 = *param_2;
      iVar2 = FUN_0049a2c0(local_40c,&local_410,&local_414,param_3 >> 2);
      *param_1 = local_410;
      *param_2 = local_414;
      return iVar2 << 2;
    }
    return 0;
  }
  local_304 = 0;
  bVar1 = false;
  local_308 = (char *)*param_2;
  cVar4 = *(char *)*param_1;
  local_30c = (char *)*param_1 + 1;
  sVar5 = 1;
  local_40c[0] = cVar4;
  if ((short)(param_3 + -1) != 0) {
    local_414 = (int)(short)(param_3 + -1);
    cVar3 = cVar4;
    sVar7 = sVar8;
    do {
      cVar4 = *local_30c;
      local_30c = local_30c + 1;
      sVar6 = sVar5 + 1;
      local_40c[sVar5] = cVar4;
      sVar8 = sVar7;
      if (bVar1) {
        sVar5 = sVar6;
        if ((bVar1) && ((cVar4 != cVar3 || (0x80 < (int)sVar6 - (int)sVar7)))) {
          local_308 = FUN_00499fa0(local_40c,local_308,((char)sVar6 - (char)sVar7) + -1,cVar3);
          bVar1 = false;
          local_40c[0] = cVar4;
          sVar8 = 0;
          sVar5 = 1;
        }
      }
      else if (sVar6 < 0x81) {
        sVar8 = sVar5;
        sVar5 = sVar6;
        if (cVar4 == cVar3) {
          if ((int)sVar6 - (int)sVar7 < 6) {
            sVar8 = sVar7;
            if (sVar7 == 0) goto LAB_00499ec2;
          }
          else if (sVar7 < 1) {
LAB_00499ec2:
            bVar1 = true;
            sVar8 = sVar7;
          }
          else {
            local_308 = FUN_00499f50(local_40c,local_308,sVar7);
            bVar1 = true;
            sVar8 = sVar7;
          }
        }
      }
      else {
        local_308 = FUN_00499f50(local_40c,local_308,sVar5);
        local_40c[0] = cVar4;
        sVar8 = 0;
        sVar5 = 1;
      }
      local_414 = local_414 + -1;
      cVar3 = cVar4;
      sVar7 = sVar8;
    } while (local_414 != 0);
  }
  if (bVar1) {
    if (bVar1) {
      FUN_00499fe0(local_40c,(char)sVar5 - (char)sVar8,cVar4);
    }
  }
  else {
    local_308 = FUN_00499f50(local_40c,local_308,sVar5);
  }
  *param_1 = (int)local_30c;
  *param_2 = (int)local_308;
  return local_304;
}


