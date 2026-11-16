
/* ==== __break @ 2bfa63cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cf-2bfa63cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


