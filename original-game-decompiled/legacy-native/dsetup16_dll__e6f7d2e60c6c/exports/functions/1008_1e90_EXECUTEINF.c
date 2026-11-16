
/* ==== EXECUTEINF @ 1008:1e90 ==== 
 * signature: undefined __stdcall16far EXECUTEINF(void)
 * body: 1008:1e90-1008:1eb4;1008:1eb6-1008:1edc
 */

bool __stdcall16far EXECUTEINF(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 local_4;
  
  puVar2 = &local_4;
  iVar1 = Ordinal_2();
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = Ordinal_101(0x1030,0x7f,0x172,0x1018,local_4,puVar2);
  Ordinal_4(0x1030,local_4);
  return iVar1 == 0;
}


