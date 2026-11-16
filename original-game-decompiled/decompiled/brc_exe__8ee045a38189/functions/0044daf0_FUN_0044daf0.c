
/* ==== FUN_0044daf0 @ 0044daf0 ==== 
 * signature: int __thiscall FUN_0044daf0(void * this, char * param_1, int param_2)
 * body: 0044daf0-0044db3e
 */

int __thiscall FUN_0044daf0(void *this,char *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = FUN_0046c780();
  sVar1 = (**(code **)(*piVar2 + 0x2c))();
  if ((sVar1 == 8) && (param_2 != 0)) {
    iVar3 = FUN_0044da70(this,0x424c4954,param_1);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0044da70(this,0x43616e76,param_1);
  }
  return iVar3;
}


