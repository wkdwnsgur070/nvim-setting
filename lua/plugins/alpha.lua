return {
	"goolord/alpha-nvim",
	dependencies = {
		"nvim-tree/nvim-web-devicons",
		"nvim-lua/plenary.nvim",
		"nhattVim/alpha-ascii.nvim",
	},
	config = function()
		local alpha = require("alpha")
		local dashboard = require("alpha.themes.dashboard")

		local header = require("header")
		dashboard.section.header.opts.hl = header.opts.hl
		dashboard.section.header.val = header.val
		dashboard.section.header = header

		-- set menu items
		dashboard.section.buttons.val = {
			dashboard.button("n", "  > New file", ":ene <BAR> startinsert <CR>"),
			dashboard.button("f", "  > Find files", ":Telescope find_files<CR>"),
			dashboard.button("w", "󰷾  > Find Word", ":Telescope live_grep <CR>"),
			dashboard.button("r", "  > Recent", ":Telescope oldfiles<CR>"),
			dashboard.button("q", "  > Quit", ":qa<CR>"),
		}

		alpha.setup(dashboard.opts)
	end,
}
