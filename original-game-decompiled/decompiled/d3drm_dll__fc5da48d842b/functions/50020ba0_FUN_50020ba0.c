
/* ==== FUN_50020ba0 @ 50020ba0 ==== 
 * signature: undefined4 __cdecl FUN_50020ba0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 50020ba0-50020c36
 */

undefined4 __cdecl
FUN_50020ba0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  float fVar3;
  uint local_4;
  
  cVar1 = '\0';
  if (param_5 != 0) {
    cVar1 = (param_5 == 2) + '\x01';
  }
  fVar3 = 0.0;
  iVar2 = (**(code **)(*param_1 + 0x4c))(param_1,param_3,cVar1,0,&local_4);
  if (iVar2 < 0) {
    return 0x88760314;
  }
  if ((local_4 & 0x10) != 0) {
    FUN_5001fc30(param_1,fVar3);
  }
  FUN_5001fb90(param_1,fVar3);
  FUN_5001fc70(param_1,fVar3,unaff_ESI,local_4);
  (**(code **)(*param_1 + 0x18))(param_1,fVar3);
  return 0;
}


