.PHONY: clean All

All:
	@echo "----------Building project:[ PL-EstructurasDeDatos - Debug ]----------"
	@cd "PL-EstructurasDeDatos" && "$(MAKE)" -f  "PL-EstructurasDeDatos.mk"
clean:
	@echo "----------Cleaning project:[ PL-EstructurasDeDatos - Debug ]----------"
	@cd "PL-EstructurasDeDatos" && "$(MAKE)" -f  "PL-EstructurasDeDatos.mk" clean
