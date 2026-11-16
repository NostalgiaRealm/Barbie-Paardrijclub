
/* ==== FUN_0044bdf4 @ 0044bdf4 ==== 
 * signature: undefined __register FUN_0044bdf4(int * param_1, int param_2)
 * body: 0044bdf4-0044be84
 */

void FUN_0044bdf4(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
  if (*(char *)(iVar2 + 8) == '\x02') {
    FUN_0044bd68(param_1,param_2,'\x01');
  }
  else {
    cVar1 = FUN_0044af60((int)param_1,param_2);
    if (cVar1 == '\0') {
      if ((char)param_1[0x4e] == '\0') {
        FUN_0044bd68(param_1,param_2,'\x01');
      }
      else {
        FUN_0044bd68(param_1,param_2,'\x02');
      }
    }
    else if (cVar1 == '\x01') {
      FUN_0044bd68(param_1,param_2,'\0');
    }
    else if (cVar1 == '\x02') {
      FUN_0044bd68(param_1,param_2,'\x01');
    }
  }
  if (*(short *)((int)param_1 + 0x15e) != 0) {
    (*(code *)param_1[0x57])(param_1[0x58],param_1);
  }
  return;
}


