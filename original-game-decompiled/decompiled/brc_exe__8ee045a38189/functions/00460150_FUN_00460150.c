
/* ==== FUN_00460150 @ 00460150 ==== 
 * signature: int * __thiscall FUN_00460150(void * this, char * param_1)
 * body: 00460150-00460190
 */

int * __thiscall FUN_00460150(void *this,char *param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 unaff_BL;
  char *pcVar5;
  
  pcVar3 = param_1;
  iVar4 = -1;
  pcVar5 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = *(code **)(*(int *)this + 8);
  param_1 = (char *)CONCAT31(param_1._1_3_,~(byte)iVar4 - 1);
  (*pcVar2)(&param_1,1);
  (*pcVar2)(pcVar3,unaff_BL);
  return this;
}


