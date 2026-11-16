
/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined4 __cdecl FUN_00401500(byte * param_1)
 * body: 00401500-0040154b
 */

undefined4 __cdecl FUN_00401500(byte *param_1)

{
  int iVar1;
  float10 fVar2;
  int local_24 [8];
  int local_4;
  
  iVar1 = FUN_00406da6(param_1,local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_00406c12((int *)0x0);
    fVar2 = FUN_00406c01(iVar1,local_4);
    if ((float10)86400.0 < fVar2) {
      return 1;
    }
  }
  return 0;
}


