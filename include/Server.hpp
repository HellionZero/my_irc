/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Server.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 16:20:15 by lsarraci          #+#    #+#             */
/*   Updated: 2026/08/06 16:44:28 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERVER_HPP
# define SERVER_HPP

# include "mini_irc.hpp"

class Server
{
	private:
		unsigned short 		_port;
		int					_socketFD;
		std::string		    _password;
		static bool			_isRunning;
		
	
	public:
		Server(unsigned short port, const std::string &password);
		Server(const Server &other);
		Server &operator=(const Server &other);
		~Server();
};

#endif