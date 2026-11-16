
/* ==== FUN_50038600 @ 50038600 ==== 
 * signature: int __stdcall FUN_50038600(void)
 * body: 50038600-5003861d
 */

int FUN_50038600(void)

{
  int iVar1;
  
  if ((DAT_5004fbc0 == 0) && (iVar1 = DirectDrawCreate(0,&DAT_5004fbc0,0), iVar1 != 0)) {
    return iVar1;
  }
  return 0;
}


